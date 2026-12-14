package com.fasterxml.jackson.core.base;

import com.fasterxml.jackson.core.Base64Variant;
import com.fasterxml.jackson.core.JsonLocation;
import com.fasterxml.jackson.core.JsonParseException;
import com.fasterxml.jackson.core.JsonParser;
import com.fasterxml.jackson.core.JsonToken;
import com.fasterxml.jackson.core.Version;
import com.fasterxml.jackson.core.io.IOContext;
import com.fasterxml.jackson.core.io.NumberInput;
import com.fasterxml.jackson.core.json.JsonReadContext;
import com.fasterxml.jackson.core.json.PackageVersion;
import com.fasterxml.jackson.core.util.BufferRecycler;
import com.fasterxml.jackson.core.util.ByteArrayBuilder;
import com.fasterxml.jackson.core.util.TextBuffer;
import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;

/* loaded from: classes.dex */
public abstract class ParserBase extends ParserMinimalBase {
    public byte[] _binaryValue;
    public boolean _closed;
    public int _expLength;
    public int _fractLength;
    public int _intLength;
    public final IOContext _ioContext;
    public JsonToken _nextToken;
    public BigDecimal _numberBigDecimal;
    public BigInteger _numberBigInt;
    public double _numberDouble;
    public int _numberInt;
    public long _numberLong;
    public boolean _numberNegative;
    public JsonReadContext _parsingContext;
    public final TextBuffer _textBuffer;
    public static final BigInteger BI_MIN_INT = BigInteger.valueOf(-2147483648L);
    public static final BigInteger BI_MAX_INT = BigInteger.valueOf(2147483647L);
    public static final BigInteger BI_MIN_LONG = BigInteger.valueOf(Long.MIN_VALUE);
    public static final BigInteger BI_MAX_LONG = BigInteger.valueOf(Long.MAX_VALUE);
    public static final BigDecimal BD_MIN_LONG = new BigDecimal(BI_MIN_LONG);
    public static final BigDecimal BD_MAX_LONG = new BigDecimal(BI_MAX_LONG);
    public static final BigDecimal BD_MIN_INT = new BigDecimal(BI_MIN_INT);
    public static final BigDecimal BD_MAX_INT = new BigDecimal(BI_MAX_INT);
    public int _inputPtr = 0;
    public int _inputEnd = 0;
    public long _currInputProcessed = 0;
    public int _currInputRow = 1;
    public int _currInputRowStart = 0;
    public long _tokenInputTotal = 0;
    public int _tokenInputRow = 1;
    public int _tokenInputCol = 0;
    public char[] _nameCopyBuffer = null;
    public boolean _nameCopied = false;
    public ByteArrayBuilder _byteArrayBuilder = null;
    public int _numTypesValid = 0;

    public abstract void _closeInput() throws IOException;

    public abstract char _decodeEscaped() throws IOException, JsonParseException;

    public abstract void _finishString() throws IOException, JsonParseException;

    @Override // com.fasterxml.jackson.core.JsonParser
    public Object getEmbeddedObject() throws IOException, JsonParseException {
        return null;
    }

    public abstract boolean loadMore() throws IOException;

    public ParserBase(IOContext iOContext, int i) {
        this._features = i;
        this._ioContext = iOContext;
        this._textBuffer = new TextBuffer(iOContext._bufferRecycler);
        this._parsingContext = new JsonReadContext(null, 0, 1, 0);
    }

    public final int _decodeBase64Escape(Base64Variant base64Variant, char c, int i) throws IOException, JsonParseException {
        if (c == '\\') {
            char _decodeEscaped = _decodeEscaped();
            if (_decodeEscaped <= ' ' && i == 0) {
                return -1;
            }
            int decodeBase64Char = base64Variant.decodeBase64Char(_decodeEscaped);
            if (decodeBase64Char >= 0) {
                return decodeBase64Char;
            }
            throw reportInvalidBase64Char(base64Variant, _decodeEscaped, i, null);
        }
        throw reportInvalidBase64Char(base64Variant, c, i, null);
    }

    public ByteArrayBuilder _getByteArrayBuilder() {
        ByteArrayBuilder byteArrayBuilder = this._byteArrayBuilder;
        if (byteArrayBuilder == null) {
            this._byteArrayBuilder = new ByteArrayBuilder();
        } else {
            byteArrayBuilder.reset();
        }
        return this._byteArrayBuilder;
    }

    @Override // com.fasterxml.jackson.core.base.ParserMinimalBase
    public void _handleEOF() throws JsonParseException {
        JsonReadContext jsonReadContext = this._parsingContext;
        if (!(jsonReadContext._type == 0)) {
            _reportInvalidEOF(": expected close marker for " + jsonReadContext.getTypeDesc() + " (from " + jsonReadContext.getStartLocation(this._ioContext._sourceRef) + ")");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
    }

    public void _parseNumericValue(int i) throws IOException, JsonParseException {
        JsonToken jsonToken = this._currToken;
        if (jsonToken == JsonToken.VALUE_NUMBER_INT) {
            TextBuffer textBuffer = this._textBuffer;
            char[] textBuffer2 = textBuffer.getTextBuffer();
            int textOffset = textBuffer.getTextOffset();
            int i2 = this._intLength;
            boolean z = this._numberNegative;
            if (z) {
                textOffset++;
            }
            if (i2 <= 9) {
                int parseInt = NumberInput.parseInt(textBuffer2, textOffset, i2);
                if (z) {
                    parseInt = -parseInt;
                }
                this._numberInt = parseInt;
                this._numTypesValid = 1;
                return;
            }
            if (i2 <= 18) {
                int i3 = i2 - 9;
                long parseInt2 = (NumberInput.parseInt(textBuffer2, textOffset, i3) * 1000000000) + NumberInput.parseInt(textBuffer2, textOffset + i3, 9);
                if (z) {
                    parseInt2 = -parseInt2;
                }
                if (i2 == 10) {
                    if (z) {
                        if (parseInt2 >= -2147483648L) {
                            this._numberInt = (int) parseInt2;
                            this._numTypesValid = 1;
                            return;
                        }
                    } else if (parseInt2 <= 2147483647L) {
                        this._numberInt = (int) parseInt2;
                        this._numTypesValid = 1;
                        return;
                    }
                }
                this._numberLong = parseInt2;
                this._numTypesValid = 2;
                return;
            }
            _parseSlowIntValue(i, textBuffer2, textOffset, i2);
            return;
        }
        if (jsonToken == JsonToken.VALUE_NUMBER_FLOAT) {
            _parseSlowFloatValue(i);
            return;
        }
        _reportError("Current token (" + jsonToken + ") not numeric, can not use numeric value accessors");
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    private void _parseSlowFloatValue(int i) throws IOException, JsonParseException {
        BigDecimal bigDecimal;
        try {
            if (i == 16) {
                TextBuffer textBuffer = this._textBuffer;
                char[] cArr = textBuffer._resultArray;
                if (cArr != null) {
                    bigDecimal = new BigDecimal(cArr);
                } else {
                    int i2 = textBuffer._inputStart;
                    if (i2 >= 0) {
                        bigDecimal = new BigDecimal(textBuffer._inputBuffer, i2, textBuffer._inputLen);
                    } else if (textBuffer._segmentSize == 0) {
                        bigDecimal = new BigDecimal(textBuffer._currentSegment, 0, textBuffer._currentSize);
                    } else {
                        bigDecimal = new BigDecimal(textBuffer.contentsAsArray());
                    }
                }
                this._numberBigDecimal = bigDecimal;
                this._numTypesValid = 16;
                return;
            }
            this._numberDouble = NumberInput.parseDouble(this._textBuffer.contentsAsString());
            this._numTypesValid = 8;
        } catch (NumberFormatException e) {
            _wrapError("Malformed numeric value '" + this._textBuffer.contentsAsString() + "'", e);
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
    }

    private void _parseSlowIntValue(int i, char[] cArr, int i2, int i3) throws IOException, JsonParseException {
        String str;
        boolean z;
        String contentsAsString = this._textBuffer.contentsAsString();
        try {
            if (this._numberNegative) {
                str = NumberInput.MIN_LONG_STR_NO_SIGN;
            } else {
                str = NumberInput.MAX_LONG_STR;
            }
            int length = str.length();
            if (i3 < length) {
                z = true;
            } else {
                z = false;
                if (i3 <= length) {
                    int i4 = 0;
                    while (true) {
                        if (i4 >= length) {
                            z = true;
                            break;
                        }
                        int charAt = cArr[i2 + i4] - str.charAt(i4);
                        if (charAt != 0) {
                            z = charAt < 0;
                        } else {
                            i4++;
                        }
                    }
                }
            }
            if (z) {
                this._numberLong = Long.parseLong(contentsAsString);
                this._numTypesValid = 2;
            } else {
                this._numberBigInt = new BigInteger(contentsAsString);
                this._numTypesValid = 4;
            }
        } catch (NumberFormatException e) {
            _wrapError("Malformed numeric value '" + contentsAsString + "'", e);
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
    }

    public void _releaseBuffers() throws IOException {
        TextBuffer textBuffer = this._textBuffer;
        BufferRecycler bufferRecycler = textBuffer._allocator;
        if (bufferRecycler == null) {
            textBuffer.resetWithEmpty();
        } else {
            char[] cArr = textBuffer._currentSegment;
            if (cArr != null) {
                textBuffer.resetWithEmpty();
                textBuffer._currentSegment = null;
                bufferRecycler.releaseCharBuffer(BufferRecycler.CharBufferType.TEXT_BUFFER, cArr);
            }
        }
        char[] cArr2 = this._nameCopyBuffer;
        if (cArr2 != null) {
            this._nameCopyBuffer = null;
            IOContext iOContext = this._ioContext;
            if (cArr2 != null) {
                IOContext._verifyRelease(iOContext, cArr2, iOContext._nameCopyBuffer);
                iOContext._nameCopyBuffer = null;
                iOContext._bufferRecycler.releaseCharBuffer(BufferRecycler.CharBufferType.NAME_COPY_BUFFER, cArr2);
            }
        }
    }

    public void _reportMismatchedEndMarker(int i, char c) throws JsonParseException {
        _reportError("Unexpected close marker '" + ((char) i) + "': expected '" + c + "' (for " + this._parsingContext.getTypeDesc() + " starting at " + ("" + this._parsingContext.getStartLocation(this._ioContext._sourceRef)) + ")");
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    @Override // com.fasterxml.jackson.core.JsonParser, java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        if (!this._closed) {
            this._closed = true;
            try {
                _closeInput();
            } finally {
                _releaseBuffers();
            }
        }
    }

    public void convertNumberToBigDecimal() throws IOException, JsonParseException {
        int i = this._numTypesValid;
        if ((i & 8) != 0) {
            this._numberBigDecimal = new BigDecimal(getText());
        } else if ((i & 4) != 0) {
            this._numberBigDecimal = new BigDecimal(this._numberBigInt);
        } else if ((i & 2) != 0) {
            this._numberBigDecimal = BigDecimal.valueOf(this._numberLong);
        } else if ((i & 1) != 0) {
            this._numberBigDecimal = BigDecimal.valueOf(this._numberInt);
        } else {
            _throwInternal();
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        this._numTypesValid |= 16;
    }

    public void convertNumberToBigInteger() throws IOException, JsonParseException {
        int i = this._numTypesValid;
        if ((i & 16) != 0) {
            this._numberBigInt = this._numberBigDecimal.toBigInteger();
        } else if ((i & 2) != 0) {
            this._numberBigInt = BigInteger.valueOf(this._numberLong);
        } else if ((i & 1) != 0) {
            this._numberBigInt = BigInteger.valueOf(this._numberInt);
        } else if ((i & 8) != 0) {
            this._numberBigInt = BigDecimal.valueOf(this._numberDouble).toBigInteger();
        } else {
            _throwInternal();
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        this._numTypesValid |= 4;
    }

    public void convertNumberToDouble() throws IOException, JsonParseException {
        int i = this._numTypesValid;
        if ((i & 16) != 0) {
            this._numberDouble = this._numberBigDecimal.doubleValue();
        } else if ((i & 4) != 0) {
            this._numberDouble = this._numberBigInt.doubleValue();
        } else if ((i & 2) != 0) {
            this._numberDouble = this._numberLong;
        } else if ((i & 1) != 0) {
            this._numberDouble = this._numberInt;
        } else {
            _throwInternal();
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        this._numTypesValid |= 8;
    }

    public void convertNumberToInt() throws IOException, JsonParseException {
        int i = this._numTypesValid;
        if ((i & 2) != 0) {
            long j = this._numberLong;
            int i2 = (int) j;
            if (i2 != j) {
                _reportError("Numeric value (" + getText() + ") out of range of int");
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
            this._numberInt = i2;
        } else if ((i & 4) != 0) {
            if (BI_MIN_INT.compareTo(this._numberBigInt) <= 0 && BI_MAX_INT.compareTo(this._numberBigInt) >= 0) {
                this._numberInt = this._numberBigInt.intValue();
            } else {
                reportOverflowInt();
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        } else if ((i & 8) != 0) {
            double d = this._numberDouble;
            if (d >= -2.147483648E9d && d <= 2.147483647E9d) {
                this._numberInt = (int) d;
            } else {
                reportOverflowInt();
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        } else if ((i & 16) != 0) {
            if (BD_MIN_INT.compareTo(this._numberBigDecimal) <= 0 && BD_MAX_INT.compareTo(this._numberBigDecimal) >= 0) {
                this._numberInt = this._numberBigDecimal.intValue();
            } else {
                reportOverflowInt();
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        } else {
            _throwInternal();
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        this._numTypesValid |= 1;
    }

    public void convertNumberToLong() throws IOException, JsonParseException {
        int i = this._numTypesValid;
        if ((i & 1) != 0) {
            this._numberLong = this._numberInt;
        } else if ((i & 4) != 0) {
            if (BI_MIN_LONG.compareTo(this._numberBigInt) <= 0 && BI_MAX_LONG.compareTo(this._numberBigInt) >= 0) {
                this._numberLong = this._numberBigInt.longValue();
            } else {
                reportOverflowLong();
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        } else if ((i & 8) != 0) {
            double d = this._numberDouble;
            if (d >= -9.223372036854776E18d && d <= 9.223372036854776E18d) {
                this._numberLong = (long) d;
            } else {
                reportOverflowLong();
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        } else if ((i & 16) != 0) {
            if (BD_MIN_LONG.compareTo(this._numberBigDecimal) <= 0 && BD_MAX_LONG.compareTo(this._numberBigDecimal) >= 0) {
                this._numberLong = this._numberBigDecimal.longValue();
            } else {
                reportOverflowLong();
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        } else {
            _throwInternal();
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        this._numTypesValid |= 2;
    }

    @Override // com.fasterxml.jackson.core.JsonParser
    public BigInteger getBigIntegerValue() throws IOException, JsonParseException {
        int i = this._numTypesValid;
        if ((i & 4) == 0) {
            if (i == 0) {
                _parseNumericValue(4);
            }
            if ((this._numTypesValid & 4) == 0) {
                convertNumberToBigInteger();
            }
        }
        return this._numberBigInt;
    }

    @Override // com.fasterxml.jackson.core.JsonParser
    public JsonLocation getCurrentLocation() {
        int i = this._inputPtr;
        return new JsonLocation(this._ioContext._sourceRef, (this._currInputProcessed + i) - 1, this._currInputRow, (i - this._currInputRowStart) + 1);
    }

    @Override // com.fasterxml.jackson.core.JsonParser
    public String getCurrentName() throws IOException, JsonParseException {
        JsonToken jsonToken = this._currToken;
        if (jsonToken != JsonToken.START_OBJECT && jsonToken != JsonToken.START_ARRAY) {
            return this._parsingContext._currentName;
        }
        return this._parsingContext._parent._currentName;
    }

    @Override // com.fasterxml.jackson.core.JsonParser
    public BigDecimal getDecimalValue() throws IOException, JsonParseException {
        int i = this._numTypesValid;
        if ((i & 16) == 0) {
            if (i == 0) {
                _parseNumericValue(16);
            }
            if ((this._numTypesValid & 16) == 0) {
                convertNumberToBigDecimal();
            }
        }
        return this._numberBigDecimal;
    }

    @Override // com.fasterxml.jackson.core.JsonParser
    public double getDoubleValue() throws IOException, JsonParseException {
        int i = this._numTypesValid;
        if ((i & 8) == 0) {
            if (i == 0) {
                _parseNumericValue(8);
            }
            if ((this._numTypesValid & 8) == 0) {
                convertNumberToDouble();
            }
        }
        return this._numberDouble;
    }

    @Override // com.fasterxml.jackson.core.JsonParser
    public float getFloatValue() throws IOException, JsonParseException {
        return (float) getDoubleValue();
    }

    @Override // com.fasterxml.jackson.core.JsonParser
    public int getIntValue() throws IOException, JsonParseException {
        int i = this._numTypesValid;
        if ((i & 1) == 0) {
            if (i == 0) {
                _parseNumericValue(1);
            }
            if ((this._numTypesValid & 1) == 0) {
                convertNumberToInt();
            }
        }
        return this._numberInt;
    }

    @Override // com.fasterxml.jackson.core.JsonParser
    public long getLongValue() throws IOException, JsonParseException {
        int i = this._numTypesValid;
        if ((i & 2) == 0) {
            if (i == 0) {
                _parseNumericValue(2);
            }
            if ((this._numTypesValid & 2) == 0) {
                convertNumberToLong();
            }
        }
        return this._numberLong;
    }

    @Override // com.fasterxml.jackson.core.JsonParser
    public JsonParser.NumberType getNumberType() throws IOException, JsonParseException {
        if (this._numTypesValid == 0) {
            _parseNumericValue(0);
        }
        if (this._currToken == JsonToken.VALUE_NUMBER_INT) {
            int i = this._numTypesValid;
            if ((i & 1) != 0) {
                return JsonParser.NumberType.INT;
            }
            if ((i & 2) != 0) {
                return JsonParser.NumberType.LONG;
            }
            return JsonParser.NumberType.BIG_INTEGER;
        }
        if ((this._numTypesValid & 16) != 0) {
            return JsonParser.NumberType.BIG_DECIMAL;
        }
        return JsonParser.NumberType.DOUBLE;
    }

    @Override // com.fasterxml.jackson.core.JsonParser
    public Number getNumberValue() throws IOException, JsonParseException {
        if (this._numTypesValid == 0) {
            _parseNumericValue(0);
        }
        if (this._currToken == JsonToken.VALUE_NUMBER_INT) {
            int i = this._numTypesValid;
            if ((i & 1) != 0) {
                return Integer.valueOf(this._numberInt);
            }
            if ((i & 2) != 0) {
                return Long.valueOf(this._numberLong);
            }
            if ((i & 4) != 0) {
                return this._numberBigInt;
            }
            return this._numberBigDecimal;
        }
        int i2 = this._numTypesValid;
        if ((i2 & 16) != 0) {
            return this._numberBigDecimal;
        }
        if ((i2 & 8) == 0) {
            _throwInternal();
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        return Double.valueOf(this._numberDouble);
    }

    @Override // com.fasterxml.jackson.core.JsonParser
    public JsonLocation getTokenLocation() {
        Object obj = this._ioContext._sourceRef;
        long j = this._tokenInputTotal;
        int i = this._tokenInputRow;
        int i2 = this._tokenInputCol;
        if (i2 >= 0) {
            i2++;
        }
        return new JsonLocation(obj, j, i, i2);
    }

    @Override // com.fasterxml.jackson.core.JsonParser
    public boolean hasTextCharacters() {
        JsonToken jsonToken = this._currToken;
        if (jsonToken == JsonToken.VALUE_STRING) {
            return true;
        }
        if (jsonToken == JsonToken.FIELD_NAME) {
            return this._nameCopied;
        }
        return false;
    }

    public final void loadMoreGuaranteed() throws IOException {
        if (loadMore()) {
            return;
        }
        _reportInvalidEOF();
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    public IllegalArgumentException reportInvalidBase64Char(Base64Variant base64Variant, int i, int i2, String str) throws IllegalArgumentException {
        String str2;
        if (i <= 32) {
            str2 = "Illegal white space character (code 0x" + Integer.toHexString(i) + ") as character #" + (i2 + 1) + " of 4-char base64 unit: can only used between units";
        } else {
            char c = base64Variant._paddingChar;
            if (i == c) {
                str2 = "Unexpected padding character ('" + c + "') as character #" + (i2 + 1) + " of 4-char base64 unit: padding only legal as 3rd or 4th character";
            } else if (Character.isDefined(i) && !Character.isISOControl(i)) {
                str2 = "Illegal character '" + ((char) i) + "' (code 0x" + Integer.toHexString(i) + ") in base64 content";
            } else {
                str2 = "Illegal character (code 0x" + Integer.toHexString(i) + ") in base64 content";
            }
        }
        if (str != null) {
            str2 = str2 + ": " + str;
        }
        return new IllegalArgumentException(str2);
    }

    public void reportInvalidNumber(String str) throws JsonParseException {
        _reportError("Invalid numeric value: " + str);
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    public void reportOverflowInt() throws IOException, JsonParseException {
        _reportError("Numeric value (" + getText() + ") out of range of int (-2147483648 - 2147483647)");
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    public void reportOverflowLong() throws IOException, JsonParseException {
        _reportError("Numeric value (" + getText() + ") out of range of long (-9223372036854775808 - 9223372036854775807)");
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    public void reportUnexpectedNumberChar(int i, String str) throws JsonParseException {
        String str2 = "Unexpected character (" + ParserMinimalBase._getCharDesc(i) + ") in numeric value";
        if (str != null) {
            str2 = str2 + ": " + str;
        }
        _reportError(str2);
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    public final JsonToken reset(boolean z, int i, int i2, int i3) {
        if (i2 < 1 && i3 < 1) {
            this._numberNegative = z;
            this._intLength = i;
            this._fractLength = 0;
            this._expLength = 0;
            this._numTypesValid = 0;
            return JsonToken.VALUE_NUMBER_INT;
        }
        this._numberNegative = z;
        this._intLength = i;
        this._fractLength = i2;
        this._expLength = i3;
        this._numTypesValid = 0;
        return JsonToken.VALUE_NUMBER_FLOAT;
    }

    public final JsonToken resetAsNaN(String str, double d) {
        TextBuffer textBuffer = this._textBuffer;
        textBuffer._inputBuffer = null;
        textBuffer._inputStart = -1;
        textBuffer._inputLen = 0;
        textBuffer._resultString = str;
        textBuffer._resultArray = null;
        if (textBuffer._hasSegments) {
            TextBuffer.clearSegments(textBuffer);
        }
        textBuffer._currentSize = 0;
        this._numberDouble = d;
        this._numTypesValid = 8;
        return JsonToken.VALUE_NUMBER_FLOAT;
    }

    @Override // com.fasterxml.jackson.core.JsonParser, com.fasterxml.jackson.core.Versioned
    public Version version() {
        return PackageVersion.VERSION;
    }
}
