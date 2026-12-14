package X;

import com.facebook.common.stringformat.StringFormatUtil;

/* renamed from: X.0va, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0va {
    NOT_AVAILABLE(null),
    START_OBJECT("{"),
    END_OBJECT("}"),
    START_ARRAY("["),
    END_ARRAY("]"),
    FIELD_NAME(null),
    VALUE_EMBEDDED_OBJECT(null),
    VALUE_STRING(null),
    VALUE_NUMBER_INT(null),
    VALUE_NUMBER_FLOAT(null),
    VALUE_TRUE("true"),
    VALUE_FALSE("false"),
    VALUE_NULL(StringFormatUtil.NULL_STRING);

    public final String _serialized;
    public final byte[] _serializedBytes;
    public final char[] _serializedChars;

    C0va(String str) {
        if (str == null) {
            this._serialized = null;
            this._serializedChars = null;
            this._serializedBytes = null;
            return;
        }
        this._serialized = str;
        char[] charArray = str.toCharArray();
        this._serializedChars = charArray;
        int length = charArray.length;
        byte[] bArr = new byte[length];
        this._serializedBytes = bArr;
        for (int i = 0; i < length; i++) {
            bArr[i] = (byte) charArray[i];
        }
    }

    public final boolean A00() {
        return AnonymousClass003.A0v(ordinal(), 6);
    }
}
