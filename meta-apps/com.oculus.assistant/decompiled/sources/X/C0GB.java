package X;

import com.facebook.assistant.oacr.OacrConstants;
import java.util.Map;

/* renamed from: X.0GB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GB {
    public static final Map A04 = AnonymousClass000.A0T();
    public final byte A00;
    public final String A01;
    public final Map A02;
    public final short A03;

    public C0GB(String str, byte b, short s) {
        Map map = A04;
        this.A01 = str;
        this.A00 = b;
        this.A03 = s;
        this.A02 = map;
    }

    public final String toString() {
        return String.format("<TField name:'%s' type:%d field-id:%d metadata='%s'>", this.A01, Byte.valueOf(this.A00), Short.valueOf(this.A03), this.A02);
    }

    public C0GB() {
        this(OacrConstants.AUTO_SPEECH_DOMAIN, (byte) 0, (short) 0);
    }
}
