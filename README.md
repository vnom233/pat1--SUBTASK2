Decimal to binary Division
FUNCTION DecimalToBinary(decimalNum)
    IF decimalNum IS 0 THEN
        RETURN "0"
    END IF

    SET binaryString TO ""
    
    WHILE decimalNum > 0 DO
        SET remainder TO decimalNum MOD 2
        SET binaryString TO remainder + binaryString  // Add to front
        SET decimalNum TO decimalNum / 2 (integer division)
    END WHILE

    RETURN binaryString
END FUNCTION

Binary to Decimal
FUNCTION BinaryToDecimal(binaryString)
    SET decimalResult TO 0
    SET length TO number of characters in binaryString
    
    FOR i FROM 0 TO length - 1 DO
        SET bit TO the character at index i
        // Shift left and add current bit (efficient way)
        SET decimalResult TO (decimalResult * 2) + bit
    END FOR

    RETURN decimalResult
END FUNCTION

The programs Logic
START
    PRINT "1. Decimal to Binary"
    PRINT "2. Binary to Decimal"
    INPUT userChoice

    IF userChoice IS 1 THEN
        INPUT decInput
        PRINT DecimalToBinary(decInput)
    ELSE IF userChoice IS 2 THEN
        INPUT binInput
        PRINT BinaryToDecimal(binInput)
    ELSE
        PRINT "Invalid Choice"
    END IF
END
