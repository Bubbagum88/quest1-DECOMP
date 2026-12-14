package X;

import com.facebook.assistant.oacr.OacrConstants;
import com.oculus.aidl.OVRServiceInterface;
import java.io.Writer;
import java.util.ArrayList;

/* renamed from: X.0MN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MN {
    public static C0MN A00;

    public static synchronized C0MN A00() {
        C0MN c0mn;
        synchronized (C0MN.class) {
            c0mn = A00;
            if (c0mn == null) {
                c0mn = new C0MN();
                A00 = c0mn;
            }
        }
        return c0mn;
    }

    public static void A01(Writer writer, char c) {
        String str;
        if (c == '\f') {
            writer.write(92);
            c = 'f';
        } else if (c == '\r') {
            writer.write(92);
            c = 'r';
        } else if (c != '\"' && c != '\\') {
            switch (c) {
                case '\b':
                    writer.write(92);
                    c = 'b';
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                    writer.write(92);
                    c = 't';
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                    writer.write(92);
                    str = "n";
                    writer.write(str);
                    return;
                default:
                    if (c <= 31 || c == 8232 || c == 8233) {
                        str = String.format("\\u%04x", Integer.valueOf(c));
                        writer.write(str);
                        return;
                    }
                    break;
            }
        } else {
            writer.write(92);
        }
        writer.write(c);
    }

    private void A02(Writer writer, Object obj, String str) {
        String str2;
        int byteValue;
        if (obj == null) {
            str2 = "null";
        } else {
            if (obj instanceof String) {
                String str3 = (String) obj;
                writer.write(34);
                int length = str3.length();
                for (int i = 0; i < length; i++) {
                    A01(writer, str3.charAt(i));
                }
                writer.write(34);
                return;
            }
            if (obj instanceof Number) {
                Number number = (Number) obj;
                StringBuilder sb = ((C0LD) C0LD.A01.get()).A00;
                sb.delete(0, sb.length());
                if (number instanceof Float) {
                    sb.append(number.floatValue());
                } else if (number instanceof Double) {
                    sb.append(number.doubleValue());
                } else {
                    if (number instanceof Integer) {
                        byteValue = number.intValue();
                    } else if (number instanceof Long) {
                        sb.append(number.longValue());
                    } else if (number instanceof Short) {
                        byteValue = number.shortValue();
                    } else {
                        if (!(number instanceof Byte)) {
                            StringBuilder A0O = AnonymousClass000.A0O("Type ");
                            A0O.append(number.getClass());
                            throw new UnsupportedOperationException(AnonymousClass000.A0G(" not supported", A0O));
                        }
                        byteValue = number.byteValue();
                    }
                    sb.append(byteValue);
                }
                int length2 = sb.length();
                for (int i2 = 0; i2 < length2; i2++) {
                    writer.write(sb.charAt(i2));
                }
                return;
            }
            if (!(obj instanceof Boolean)) {
                if (!(obj instanceof C0LE)) {
                    throw AnonymousClass000.A09(AnonymousClass002.A08("The type ", obj.getClass().toString(), " is not supported", str != null ? AnonymousClass002.A07(" (found in key '", str, "')") : OacrConstants.AUTO_SPEECH_DOMAIN));
                }
                C0LE c0le = (C0LE) obj;
                C0MN c0mn = this;
                C0MN c0mn2 = c0le.A02;
                if (c0mn2 != null) {
                    c0mn = c0mn2;
                }
                Class<?> cls = c0mn.getClass();
                if (!cls.equals(C0MN.class)) {
                    StringBuilder A0M = AnonymousClass000.A0M(cls, "Unsupported encoder=");
                    A0M.append(", flags=");
                    A0M.append(0);
                    throw AnonymousClass000.A0A(AnonymousClass000.A0G(" combination", A0M));
                }
                C0MN c0mn3 = c0le.A02;
                if (c0mn3 != null) {
                    this = c0mn3;
                }
                this.A03(c0le, writer);
                return;
            }
            str2 = ((Boolean) obj).booleanValue() ? "true" : "false";
        }
        writer.write(str2);
    }

    public final void A03(C0LE c0le, Writer writer) {
        int i;
        if (c0le instanceof C0MO) {
            C0MO c0mo = (C0MO) c0le;
            writer.write(123);
            int i2 = c0mo.A00;
            for (int i3 = 0; i3 < i2; i3++) {
                if (i3 > 0) {
                    writer.write(44);
                }
                String A0D = c0mo.A0D(i3);
                writer.write(34);
                int length = A0D.length();
                for (int i4 = 0; i4 < length; i4++) {
                    A01(writer, A0D.charAt(i4));
                }
                writer.write(34);
                writer.write(58);
                A02(writer, c0mo.A0C(i3), A0D);
            }
            i = 125;
        } else {
            writer.write(91);
            ArrayList arrayList = ((C0MP) c0le).A00;
            int size = arrayList.size();
            for (int i5 = 0; i5 < size; i5++) {
                if (i5 > 0) {
                    writer.write(44);
                }
                A02(writer, arrayList.get(i5), null);
            }
            i = 93;
        }
        writer.write(i);
    }
}
