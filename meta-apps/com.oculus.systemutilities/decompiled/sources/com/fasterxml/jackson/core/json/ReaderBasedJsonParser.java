package com.fasterxml.jackson.core.json;

import com.fasterxml.jackson.core.JsonParseException;
import com.fasterxml.jackson.core.JsonParser;
import com.fasterxml.jackson.core.JsonToken;
import com.fasterxml.jackson.core.ObjectCodec;
import com.fasterxml.jackson.core.base.ParserBase;
import com.fasterxml.jackson.core.io.CharTypes;
import com.fasterxml.jackson.core.io.IOContext;
import com.fasterxml.jackson.core.sym.CharsToNameCanonicalizer;
import com.fasterxml.jackson.core.util.TextBuffer;
import java.io.IOException;
import java.io.Reader;

/* loaded from: classes.dex */
public final class ReaderBasedJsonParser extends ParserBase {
    protected final int _hashSeed;
    protected char[] _inputBuffer;
    protected ObjectCodec _objectCodec;
    protected Reader _reader;
    protected final CharsToNameCanonicalizer _symbols;
    protected boolean _tokenIncomplete;

    public ReaderBasedJsonParser(IOContext iOContext, int i, Reader reader, ObjectCodec objectCodec, CharsToNameCanonicalizer charsToNameCanonicalizer) {
        super(iOContext, i);
        this._tokenIncomplete = false;
        this._reader = reader;
        this._inputBuffer = iOContext.allocTokenBuffer();
        this._objectCodec = objectCodec;
        this._symbols = charsToNameCanonicalizer;
        this._hashSeed = charsToNameCanonicalizer._hashSeed;
    }

    public final boolean loadMore() throws IOException {
        this._currInputProcessed += this._inputEnd;
        this._currInputRowStart -= this._inputEnd;
        Reader reader = this._reader;
        if (reader != null) {
            char[] cArr = this._inputBuffer;
            int read = reader.read(cArr, 0, cArr.length);
            if (read > 0) {
                this._inputPtr = 0;
                this._inputEnd = read;
                return true;
            }
            _closeInput();
            if (read == 0) {
                throw new IOException("Reader returned 0 characters when trying to read " + this._inputEnd);
            }
        }
        return false;
    }

    private char getNextChar(String str) throws IOException, JsonParseException {
        if (this._inputPtr >= this._inputEnd && !loadMore()) {
            _reportInvalidEOF(str);
        }
        char[] cArr = this._inputBuffer;
        int i = this._inputPtr;
        this._inputPtr = i + 1;
        return cArr[i];
    }

    @Override // com.fasterxml.jackson.core.base.ParserBase
    public final void _closeInput() throws IOException {
        if (this._reader != null) {
            if (this._ioContext.isResourceManaged() || isEnabled(JsonParser.Feature.AUTO_CLOSE_SOURCE)) {
                this._reader.close();
            }
            this._reader = null;
        }
    }

    @Override // com.fasterxml.jackson.core.base.ParserBase
    public final void _releaseBuffers() throws IOException {
        super._releaseBuffers();
        char[] cArr = this._inputBuffer;
        if (cArr != null) {
            this._inputBuffer = null;
            this._ioContext.releaseTokenBuffer(cArr);
        }
    }

    @Override // com.fasterxml.jackson.core.base.ParserMinimalBase, com.fasterxml.jackson.core.JsonParser
    public final String getText() throws IOException, JsonParseException {
        JsonToken jsonToken = this._currToken;
        if (jsonToken != JsonToken.VALUE_STRING) {
            if (jsonToken == null) {
                return null;
            }
            int i = AnonymousClass1.$SwitchMap$com$fasterxml$jackson$core$JsonToken[jsonToken.ordinal()];
            if (i == 1) {
                return this._parsingContext.getCurrentName();
            }
            if (i == 2 || i == 3 || i == 4) {
                return this._textBuffer.contentsAsString();
            }
            return jsonToken._serialized;
        }
        if (this._tokenIncomplete) {
            this._tokenIncomplete = false;
            int i2 = this._inputPtr;
            int i3 = this._inputEnd;
            if (i2 < i3) {
                int[] inputCodeLatin1 = CharTypes.getInputCodeLatin1();
                int length = inputCodeLatin1.length;
                while (true) {
                    char c = this._inputBuffer[i2];
                    if (c >= length || inputCodeLatin1[c] == 0) {
                        i2++;
                        if (i2 >= i3) {
                            break;
                        }
                    } else if (c == '\"') {
                        TextBuffer textBuffer = this._textBuffer;
                        char[] cArr = this._inputBuffer;
                        int i4 = this._inputPtr;
                        textBuffer.resetWithShared(cArr, i4, i2 - i4);
                        this._inputPtr = i2 + 1;
                    }
                }
            }
            TextBuffer textBuffer2 = this._textBuffer;
            char[] cArr2 = this._inputBuffer;
            int i5 = this._inputPtr;
            int i6 = i2 - i5;
            textBuffer2._inputBuffer = null;
            textBuffer2._inputStart = -1;
            textBuffer2._inputLen = 0;
            textBuffer2._resultString = null;
            textBuffer2._resultArray = null;
            if (textBuffer2._hasSegments) {
                textBuffer2.clearSegments();
            } else if (textBuffer2._currentSegment == null) {
                textBuffer2._currentSegment = textBuffer2.findBuffer(i6);
            }
            textBuffer2._segmentSize = 0;
            textBuffer2._currentSize = 0;
            if (textBuffer2._inputStart >= 0) {
                textBuffer2.unshare(i6);
            }
            textBuffer2._resultString = null;
            textBuffer2._resultArray = null;
            char[] cArr3 = textBuffer2._currentSegment;
            int length2 = cArr3.length - textBuffer2._currentSize;
            if (length2 >= i6) {
                System.arraycopy(cArr2, i5, cArr3, textBuffer2._currentSize, i6);
                textBuffer2._currentSize += i6;
            } else {
                if (length2 > 0) {
                    System.arraycopy(cArr2, i5, cArr3, textBuffer2._currentSize, length2);
                    i5 += length2;
                    i6 -= length2;
                }
                do {
                    textBuffer2.expand(i6);
                    int min = Math.min(textBuffer2._currentSegment.length, i6);
                    System.arraycopy(cArr2, i5, textBuffer2._currentSegment, 0, min);
                    textBuffer2._currentSize += min;
                    i5 += min;
                    i6 -= min;
                } while (i6 > 0);
            }
            this._inputPtr = i2;
            char[] currentSegment = this._textBuffer.getCurrentSegment();
            int i7 = this._textBuffer._currentSize;
            while (true) {
                if (this._inputPtr >= this._inputEnd && !loadMore()) {
                    _reportInvalidEOF(": was expecting closing quote for a string value");
                }
                char[] cArr4 = this._inputBuffer;
                int i8 = this._inputPtr;
                this._inputPtr = i8 + 1;
                char c2 = cArr4[i8];
                if (c2 <= '\\') {
                    if (c2 != '\\') {
                        if (c2 <= '\"') {
                            if (c2 == '\"') {
                                break;
                            }
                            if (c2 < ' ') {
                                _throwUnquotedSpace(c2, "string value");
                            }
                        }
                    } else {
                        c2 = _decodeEscaped();
                    }
                }
                if (i7 >= currentSegment.length) {
                    currentSegment = this._textBuffer.finishCurrentSegment();
                    i7 = 0;
                }
                currentSegment[i7] = c2;
                i7++;
            }
            this._textBuffer._currentSize = i7;
        }
        return this._textBuffer.contentsAsString();
    }

    /* renamed from: com.fasterxml.jackson.core.json.ReaderBasedJsonParser$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$fasterxml$jackson$core$JsonToken = new int[JsonToken.values().length];

        static {
            try {
                $SwitchMap$com$fasterxml$jackson$core$JsonToken[JsonToken.FIELD_NAME.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$fasterxml$jackson$core$JsonToken[JsonToken.VALUE_STRING.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$fasterxml$jackson$core$JsonToken[JsonToken.VALUE_NUMBER_INT.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$fasterxml$jackson$core$JsonToken[JsonToken.VALUE_NUMBER_FLOAT.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$fasterxml$jackson$core$JsonToken[JsonToken.VALUE_TRUE.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$fasterxml$jackson$core$JsonToken[JsonToken.VALUE_FALSE.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }

    @Override // com.fasterxml.jackson.core.base.ParserMinimalBase, com.fasterxml.jackson.core.JsonParser
    public final JsonToken nextToken() throws IOException, JsonParseException {
        char c;
        int i;
        this._numTypesValid = 0;
        JsonToken jsonToken = null;
        if (this._currToken != JsonToken.FIELD_NAME) {
            if (this._tokenIncomplete) {
                this._tokenIncomplete = false;
                int i2 = this._inputPtr;
                int i3 = this._inputEnd;
                char[] cArr = this._inputBuffer;
                while (true) {
                    if (i2 >= i3) {
                        this._inputPtr = i2;
                        if (!loadMore()) {
                            _reportInvalidEOF(": was expecting closing quote for a string value");
                        }
                        i2 = this._inputPtr;
                        i3 = this._inputEnd;
                    }
                    i = i2 + 1;
                    char c2 = cArr[i2];
                    if (c2 <= '\\') {
                        if (c2 == '\\') {
                            this._inputPtr = i;
                            _decodeEscaped();
                            i2 = this._inputPtr;
                            i3 = this._inputEnd;
                        } else if (c2 <= '\"') {
                            if (c2 == '\"') {
                                break;
                            }
                            if (c2 < ' ') {
                                this._inputPtr = i;
                                _throwUnquotedSpace(c2, "string value");
                            }
                        }
                    }
                    i2 = i;
                }
                this._inputPtr = i;
            }
            while (true) {
                if (this._inputPtr < this._inputEnd || loadMore()) {
                    char[] cArr2 = this._inputBuffer;
                    int i4 = this._inputPtr;
                    this._inputPtr = i4 + 1;
                    c = cArr2[i4];
                    if (c > ' ') {
                        if (c != '/') {
                            break;
                        }
                        _skipComment();
                    } else if (c != ' ') {
                        if (c == '\n') {
                            _skipLF();
                        } else if (c == '\r') {
                            _skipCR();
                        } else if (c != '\t') {
                            _throwInvalidSpace(c);
                        }
                    }
                } else {
                    _handleEOF();
                    c = 65535;
                    break;
                }
            }
            if (c < 0) {
                close();
                this._currToken = null;
                return null;
            }
            this._tokenInputTotal = (this._currInputProcessed + this._inputPtr) - 1;
            this._tokenInputRow = this._currInputRow;
            this._tokenInputCol = (this._inputPtr - this._currInputRowStart) - 1;
            this._binaryValue = null;
            if (c == ']') {
                if (!this._parsingContext.inArray()) {
                    _reportMismatchedEndMarker(c, '}');
                }
                this._parsingContext = this._parsingContext.getParent();
                JsonToken jsonToken2 = JsonToken.END_ARRAY;
                this._currToken = jsonToken2;
                return jsonToken2;
            }
            if (c == '}') {
                if (!this._parsingContext.inObject()) {
                    _reportMismatchedEndMarker(c, ']');
                }
                this._parsingContext = this._parsingContext.getParent();
                JsonToken jsonToken3 = JsonToken.END_OBJECT;
                this._currToken = jsonToken3;
                return jsonToken3;
            }
            int i5 = c;
            if (this._parsingContext.expectComma()) {
                if (c != ',') {
                    _reportUnexpectedChar(c, "was expecting comma to separate " + this._parsingContext.getTypeDesc() + " entries");
                }
                i5 = _skipWS();
            }
            boolean inObject = this._parsingContext.inObject();
            int i6 = i5;
            if (inObject) {
                this._parsingContext.setCurrentName(_parseFieldName(i5));
                this._currToken = JsonToken.FIELD_NAME;
                int _skipWS = _skipWS();
                if (_skipWS != 58) {
                    _reportUnexpectedChar(_skipWS, "was expecting a colon to separate field name and value");
                }
                i6 = _skipWS();
            }
            if (i6 == 34) {
                this._tokenIncomplete = true;
                jsonToken = JsonToken.VALUE_STRING;
            } else {
                if (i6 != 45) {
                    if (i6 == 91) {
                        if (!inObject) {
                            this._parsingContext = this._parsingContext.createChildArrayContext(this._tokenInputRow, this._tokenInputCol);
                        }
                        jsonToken = JsonToken.START_ARRAY;
                    } else {
                        if (i6 != 93) {
                            if (i6 == 102) {
                                _matchToken("false", 1);
                                jsonToken = JsonToken.VALUE_FALSE;
                            } else if (i6 != 110) {
                                if (i6 != 116) {
                                    if (i6 == 123) {
                                        if (!inObject) {
                                            this._parsingContext = this._parsingContext.createChildObjectContext(this._tokenInputRow, this._tokenInputCol);
                                        }
                                        jsonToken = JsonToken.START_OBJECT;
                                    } else if (i6 != 125) {
                                        switch (i6) {
                                            case 48:
                                            case 49:
                                            case 50:
                                            case 51:
                                            case 52:
                                            case 53:
                                            case 54:
                                            case 55:
                                            case 56:
                                            case 57:
                                                break;
                                            default:
                                                if (i6 == 39) {
                                                    if (isEnabled(JsonParser.Feature.ALLOW_SINGLE_QUOTES)) {
                                                        jsonToken = _handleApostropheValue();
                                                        break;
                                                    }
                                                    _reportUnexpectedChar(i6, "expected a valid value (number, String, array, object, 'true', 'false' or 'null')");
                                                } else if (i6 == 43) {
                                                    if (this._inputPtr >= this._inputEnd && !loadMore()) {
                                                        _reportInvalidEOFInValue();
                                                    }
                                                    char[] cArr3 = this._inputBuffer;
                                                    int i7 = this._inputPtr;
                                                    this._inputPtr = i7 + 1;
                                                    jsonToken = _handleInvalidNumberStart(cArr3[i7], false);
                                                    break;
                                                } else if (i6 == 73) {
                                                    _matchToken("Infinity", 1);
                                                    if (isEnabled(JsonParser.Feature.ALLOW_NON_NUMERIC_NUMBERS)) {
                                                        jsonToken = resetAsNaN("Infinity", Double.POSITIVE_INFINITY);
                                                        break;
                                                    } else {
                                                        _reportError("Non-standard token 'Infinity': enable JsonParser.Feature.ALLOW_NON_NUMERIC_NUMBERS to allow");
                                                        _reportUnexpectedChar(i6, "expected a valid value (number, String, array, object, 'true', 'false' or 'null')");
                                                    }
                                                } else {
                                                    if (i6 == 78) {
                                                        _matchToken("NaN", 1);
                                                        if (isEnabled(JsonParser.Feature.ALLOW_NON_NUMERIC_NUMBERS)) {
                                                            jsonToken = resetAsNaN("NaN", Double.NaN);
                                                            break;
                                                        } else {
                                                            _reportError("Non-standard token 'NaN': enable JsonParser.Feature.ALLOW_NON_NUMERIC_NUMBERS to allow");
                                                        }
                                                    }
                                                    _reportUnexpectedChar(i6, "expected a valid value (number, String, array, object, 'true', 'false' or 'null')");
                                                    break;
                                                }
                                                break;
                                        }
                                    }
                                }
                                _matchToken("true", 1);
                                jsonToken = JsonToken.VALUE_TRUE;
                            } else {
                                _matchToken("null", 1);
                                jsonToken = JsonToken.VALUE_NULL;
                            }
                        }
                        _reportUnexpectedChar(i6, "expected a value");
                        _matchToken("true", 1);
                        jsonToken = JsonToken.VALUE_TRUE;
                    }
                }
                jsonToken = parseNumberText(i6);
            }
            if (inObject) {
                this._nextToken = jsonToken;
                return this._currToken;
            }
            this._currToken = jsonToken;
            return jsonToken;
        }
        this._nameCopied = false;
        JsonToken jsonToken4 = this._nextToken;
        this._nextToken = null;
        if (jsonToken4 == JsonToken.START_ARRAY) {
            this._parsingContext = this._parsingContext.createChildArrayContext(this._tokenInputRow, this._tokenInputCol);
        } else if (jsonToken4 == JsonToken.START_OBJECT) {
            this._parsingContext = this._parsingContext.createChildObjectContext(this._tokenInputRow, this._tokenInputCol);
        }
        this._currToken = jsonToken4;
        return jsonToken4;
    }

    @Override // com.fasterxml.jackson.core.base.ParserBase, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        super.close();
        this._symbols.release();
    }

    /* JADX WARN: Removed duplicated region for block: B:107:0x0262  */
    /* JADX WARN: Removed duplicated region for block: B:116:0x0209  */
    /* JADX WARN: Removed duplicated region for block: B:119:0x021a  */
    /* JADX WARN: Removed duplicated region for block: B:121:0x0225  */
    /* JADX WARN: Removed duplicated region for block: B:122:0x01f7  */
    /* JADX WARN: Removed duplicated region for block: B:134:0x01c8  */
    /* JADX WARN: Removed duplicated region for block: B:141:0x00e4  */
    /* JADX WARN: Removed duplicated region for block: B:142:0x00d2  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x00c1  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x00ce  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x00d9  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x00ec  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x0144  */
    /* JADX WARN: Removed duplicated region for block: B:64:0x016f  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x018d  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x0267  */
    /* JADX WARN: Removed duplicated region for block: B:86:0x01d9  */
    /* JADX WARN: Removed duplicated region for block: B:89:0x01ec  */
    /* JADX WARN: Removed duplicated region for block: B:99:0x0237  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.fasterxml.jackson.core.JsonToken parseNumberText(int r19) throws java.io.IOException, com.fasterxml.jackson.core.JsonParseException {
        /*
            Method dump skipped, instructions count: 630
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.core.json.ReaderBasedJsonParser.parseNumberText(int):com.fasterxml.jackson.core.JsonToken");
    }

    /*  JADX ERROR: JadxRuntimeException in pass: InitCodeVariables
        jadx.core.utils.exceptions.JadxRuntimeException: Several immutable types in one variable: [int, char], vars: [r9v0 ??, r9v1 ??, r9v5 ??]
        	at jadx.core.dex.visitors.InitCodeVariables.setCodeVarType(InitCodeVariables.java:107)
        	at jadx.core.dex.visitors.InitCodeVariables.setCodeVar(InitCodeVariables.java:83)
        	at jadx.core.dex.visitors.InitCodeVariables.initCodeVar(InitCodeVariables.java:74)
        	at jadx.core.dex.visitors.InitCodeVariables.initCodeVar(InitCodeVariables.java:57)
        	at jadx.core.dex.visitors.InitCodeVariables.initCodeVars(InitCodeVariables.java:45)
        	at jadx.core.dex.visitors.InitCodeVariables.visit(InitCodeVariables.java:29)
        */
    private com.fasterxml.jackson.core.JsonToken _handleInvalidNumberStart(
    /*  JADX ERROR: JadxRuntimeException in pass: InitCodeVariables
        jadx.core.utils.exceptions.JadxRuntimeException: Several immutable types in one variable: [int, char], vars: [r9v0 ??, r9v1 ??, r9v5 ??]
        	at jadx.core.dex.visitors.InitCodeVariables.setCodeVarType(InitCodeVariables.java:107)
        	at jadx.core.dex.visitors.InitCodeVariables.setCodeVar(InitCodeVariables.java:83)
        	at jadx.core.dex.visitors.InitCodeVariables.initCodeVar(InitCodeVariables.java:74)
        	at jadx.core.dex.visitors.InitCodeVariables.initCodeVar(InitCodeVariables.java:57)
        	at jadx.core.dex.visitors.InitCodeVariables.initCodeVars(InitCodeVariables.java:45)
        */
    /*  JADX ERROR: Method generation error
        jadx.core.utils.exceptions.JadxRuntimeException: Code variable not set in r9v0 ??
        	at jadx.core.dex.instructions.args.SSAVar.getCodeVar(SSAVar.java:238)
        	at jadx.core.codegen.MethodGen.addMethodArguments(MethodGen.java:223)
        	at jadx.core.codegen.MethodGen.addDefinition(MethodGen.java:168)
        	at jadx.core.codegen.ClassGen.addMethodCode(ClassGen.java:401)
        	at jadx.core.codegen.ClassGen.addMethod(ClassGen.java:335)
        	at jadx.core.codegen.ClassGen.lambda$addInnerClsAndMethods$3(ClassGen.java:301)
        	at java.base/java.util.stream.ForEachOps$ForEachOp$OfRef.accept(ForEachOps.java:184)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.stream.SortedOps$RefSortingSink.end(SortedOps.java:395)
        	at java.base/java.util.stream.Sink$ChainedReference.end(Sink.java:261)
        */

    /* JADX WARN: Removed duplicated region for block: B:13:0x0086 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:17:0x007e A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.lang.String _parseFieldName2(int r5, int r6, int r7) throws java.io.IOException, com.fasterxml.jackson.core.JsonParseException {
        /*
            r4 = this;
            com.fasterxml.jackson.core.util.TextBuffer r0 = r4._textBuffer
            char[] r1 = r4._inputBuffer
            int r2 = r4._inputPtr
            int r2 = r2 - r5
            r0.resetWithShared(r1, r5, r2)
            com.fasterxml.jackson.core.util.TextBuffer r5 = r4._textBuffer
            char[] r5 = r5.getCurrentSegment()
            com.fasterxml.jackson.core.util.TextBuffer r0 = r4._textBuffer
            int r0 = r0._currentSize
        L14:
            int r1 = r4._inputPtr
            int r2 = r4._inputEnd
            if (r1 < r2) goto L37
            boolean r1 = r4.loadMore()
            if (r1 != 0) goto L37
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            java.lang.String r2 = ": was expecting closing '"
            r1.<init>(r2)
            char r2 = (char) r7
            r1.append(r2)
            java.lang.String r2 = "' for name"
            r1.append(r2)
            java.lang.String r1 = r1.toString()
            r4._reportInvalidEOF(r1)
        L37:
            char[] r1 = r4._inputBuffer
            int r2 = r4._inputPtr
            int r3 = r2 + 1
            r4._inputPtr = r3
            char r1 = r1[r2]
            r2 = 92
            if (r1 > r2) goto L73
            if (r1 != r2) goto L4c
            char r2 = r4._decodeEscaped()
            goto L74
        L4c:
            if (r1 > r7) goto L73
            if (r1 == r7) goto L5a
            r2 = 32
            if (r1 >= r2) goto L73
            java.lang.String r2 = "name"
            r4._throwUnquotedSpace(r1, r2)
            goto L73
        L5a:
            com.fasterxml.jackson.core.util.TextBuffer r5 = r4._textBuffer
            r5._currentSize = r0
            com.fasterxml.jackson.core.util.TextBuffer r5 = r4._textBuffer
            char[] r7 = r5.getTextBuffer()
            int r0 = r5.getTextOffset()
            int r5 = r5.size()
            com.fasterxml.jackson.core.sym.CharsToNameCanonicalizer r1 = r4._symbols
            java.lang.String r5 = r1.findSymbol(r7, r0, r5, r6)
            return r5
        L73:
            r2 = r1
        L74:
            int r6 = r6 * 33
            int r6 = r6 + r1
            int r1 = r0 + 1
            r5[r0] = r2
            int r0 = r5.length
            if (r1 < r0) goto L86
            com.fasterxml.jackson.core.util.TextBuffer r5 = r4._textBuffer
            char[] r5 = r5.finishCurrentSegment()
            r0 = 0
            goto L14
        L86:
            r0 = r1
            goto L14
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.core.json.ReaderBasedJsonParser._parseFieldName2(int, int, int):java.lang.String");
    }

    private JsonToken _handleApostropheValue() throws IOException, JsonParseException {
        char[] emptyAndGetCurrentSegment = this._textBuffer.emptyAndGetCurrentSegment();
        int i = this._textBuffer._currentSize;
        while (true) {
            if (this._inputPtr >= this._inputEnd && !loadMore()) {
                _reportInvalidEOF(": was expecting closing quote for a string value");
            }
            char[] cArr = this._inputBuffer;
            int i2 = this._inputPtr;
            this._inputPtr = i2 + 1;
            char c = cArr[i2];
            if (c <= '\\') {
                if (c == '\\') {
                    c = _decodeEscaped();
                } else if (c <= '\'') {
                    if (c == '\'') {
                        this._textBuffer._currentSize = i;
                        return JsonToken.VALUE_STRING;
                    }
                    if (c < ' ') {
                        _throwUnquotedSpace(c, "string value");
                    }
                }
            }
            if (i >= emptyAndGetCurrentSegment.length) {
                emptyAndGetCurrentSegment = this._textBuffer.finishCurrentSegment();
                i = 0;
            }
            emptyAndGetCurrentSegment[i] = c;
            i++;
        }
    }

    private void _skipCR() throws IOException {
        if ((this._inputPtr < this._inputEnd || loadMore()) && this._inputBuffer[this._inputPtr] == '\n') {
            this._inputPtr++;
        }
        this._currInputRow++;
        this._currInputRowStart = this._inputPtr;
    }

    private void _skipLF() throws IOException {
        this._currInputRow++;
        this._currInputRowStart = this._inputPtr;
    }

    private int _skipWS() throws IOException, JsonParseException {
        while (true) {
            if (this._inputPtr < this._inputEnd || loadMore()) {
                char[] cArr = this._inputBuffer;
                int i = this._inputPtr;
                this._inputPtr = i + 1;
                char c = cArr[i];
                if (c > ' ') {
                    if (c != '/') {
                        return c;
                    }
                    _skipComment();
                } else if (c != ' ') {
                    if (c == '\n') {
                        _skipLF();
                    } else if (c == '\r') {
                        _skipCR();
                    } else if (c != '\t') {
                        _throwInvalidSpace(c);
                    }
                }
            } else {
                throw _constructError("Unexpected end-of-input within/between " + this._parsingContext.getTypeDesc() + " entries");
            }
        }
    }

    private void _skipComment() throws IOException, JsonParseException {
        if (!isEnabled(JsonParser.Feature.ALLOW_COMMENTS)) {
            _reportUnexpectedChar(47, "maybe a (non-standard) comment? (not recognized as one since Feature 'ALLOW_COMMENTS' not enabled for parser)");
        }
        if (this._inputPtr >= this._inputEnd && !loadMore()) {
            _reportInvalidEOF(" in a comment");
        }
        char[] cArr = this._inputBuffer;
        int i = this._inputPtr;
        this._inputPtr = i + 1;
        char c = cArr[i];
        if (c == '/') {
            _skipCppComment();
        } else if (c == '*') {
            _skipCComment();
        } else {
            _reportUnexpectedChar(c, "was expecting either '*' or '/' for a comment");
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0029, code lost:
    
        _reportInvalidEOF(" in a comment");
     */
    /* JADX WARN: Code restructure failed: missing block: B:7:0x002e, code lost:
    
        return;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void _skipCComment() throws java.io.IOException, com.fasterxml.jackson.core.JsonParseException {
        /*
            r3 = this;
        L0:
            int r0 = r3._inputPtr
            int r1 = r3._inputEnd
            if (r0 < r1) goto Lc
            boolean r0 = r3.loadMore()
            if (r0 == 0) goto L29
        Lc:
            char[] r0 = r3._inputBuffer
            int r1 = r3._inputPtr
            int r2 = r1 + 1
            r3._inputPtr = r2
            char r0 = r0[r1]
            r1 = 42
            if (r0 > r1) goto L0
            if (r0 != r1) goto L40
            int r0 = r3._inputPtr
            int r1 = r3._inputEnd
            if (r0 < r1) goto L2f
            boolean r0 = r3.loadMore()
            if (r0 == 0) goto L29
            goto L2f
        L29:
            java.lang.String r0 = " in a comment"
            r3._reportInvalidEOF(r0)
            return
        L2f:
            char[] r0 = r3._inputBuffer
            int r1 = r3._inputPtr
            char r0 = r0[r1]
            r1 = 47
            if (r0 != r1) goto L0
            int r0 = r3._inputPtr
            int r0 = r0 + 1
            r3._inputPtr = r0
            return
        L40:
            r1 = 32
            if (r0 >= r1) goto L0
            r1 = 10
            if (r0 != r1) goto L4c
            r3._skipLF()
            goto L0
        L4c:
            r1 = 13
            if (r0 != r1) goto L54
            r3._skipCR()
            goto L0
        L54:
            r1 = 9
            if (r0 == r1) goto L0
            r3._throwInvalidSpace(r0)
            goto L0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.core.json.ReaderBasedJsonParser._skipCComment():void");
    }

    private void _skipCppComment() throws IOException, JsonParseException {
        while (true) {
            if (this._inputPtr >= this._inputEnd && !loadMore()) {
                return;
            }
            char[] cArr = this._inputBuffer;
            int i = this._inputPtr;
            this._inputPtr = i + 1;
            char c = cArr[i];
            if (c < ' ') {
                if (c == '\n') {
                    _skipLF();
                    return;
                } else if (c == '\r') {
                    _skipCR();
                    return;
                } else if (c != '\t') {
                    _throwInvalidSpace(c);
                }
            }
        }
    }

    @Override // com.fasterxml.jackson.core.base.ParserBase
    public final char _decodeEscaped() throws IOException, JsonParseException {
        if (this._inputPtr >= this._inputEnd && !loadMore()) {
            _reportInvalidEOF(" in character escape sequence");
        }
        char[] cArr = this._inputBuffer;
        int i = this._inputPtr;
        this._inputPtr = i + 1;
        char c = cArr[i];
        if (c == '\"' || c == '/' || c == '\\') {
            return c;
        }
        if (c == 'b') {
            return '\b';
        }
        if (c == 'f') {
            return '\f';
        }
        if (c == 'n') {
            return '\n';
        }
        if (c == 'r') {
            return '\r';
        }
        if (c == 't') {
            return '\t';
        }
        if (c != 'u') {
            return _handleUnrecognizedCharacterEscape(c);
        }
        int i2 = 0;
        for (int i3 = 0; i3 < 4; i3++) {
            if (this._inputPtr >= this._inputEnd && !loadMore()) {
                _reportInvalidEOF(" in character escape sequence");
            }
            char[] cArr2 = this._inputBuffer;
            int i4 = this._inputPtr;
            this._inputPtr = i4 + 1;
            char c2 = cArr2[i4];
            int charToHex = CharTypes.charToHex(c2);
            if (charToHex < 0) {
                _reportUnexpectedChar(c2, "expected a hex-digit for character escape sequence");
            }
            i2 = (i2 << 4) | charToHex;
        }
        return (char) i2;
    }

    private void _matchToken(String str, int i) throws IOException, JsonParseException {
        char c;
        int length = str.length();
        do {
            if (this._inputPtr >= this._inputEnd && !loadMore()) {
                _reportInvalidToken$16da05f7(str.substring(0, i));
            }
            if (this._inputBuffer[this._inputPtr] != str.charAt(i)) {
                _reportInvalidToken$16da05f7(str.substring(0, i));
            }
            this._inputPtr++;
            i++;
        } while (i < length);
        if ((this._inputPtr < this._inputEnd || loadMore()) && (c = this._inputBuffer[this._inputPtr]) >= '0' && c != ']' && c != '}' && Character.isJavaIdentifierPart(c)) {
            _reportInvalidToken$16da05f7(str.substring(0, i));
        }
    }

    private void _reportInvalidToken$16da05f7(String str) throws IOException, JsonParseException {
        StringBuilder sb = new StringBuilder(str);
        while (true) {
            if (this._inputPtr >= this._inputEnd && !loadMore()) {
                break;
            }
            char c = this._inputBuffer[this._inputPtr];
            if (!Character.isJavaIdentifierPart(c)) {
                break;
            }
            this._inputPtr++;
            sb.append(c);
        }
        _reportError("Unrecognized token '" + sb.toString() + "': was expecting ");
    }

    /* JADX WARN: Removed duplicated region for block: B:72:0x010a A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:76:0x0102 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.lang.String _parseFieldName(int r9) throws java.io.IOException, com.fasterxml.jackson.core.JsonParseException {
        /*
            Method dump skipped, instructions count: 350
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.core.json.ReaderBasedJsonParser._parseFieldName(int):java.lang.String");
    }
}
