package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.io.IOException;
import java.io.Writer;
import java.util.ArrayList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* renamed from: X.0fZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04700fZ {
    public static C04700fZ A00;

    public static void A00(Writer writer, char c) throws IOException {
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
                case '\t':
                    writer.write(92);
                    c = 't';
                    break;
                case '\n':
                    writer.write(92);
                    str = "n";
                    writer.write(str);
                    return;
                default:
                    if (c <= 31 || c == 8232 || c == 8233) {
                        Object[] objArrA08 = AnonymousClass001.A08();
                        AnonymousClass000.A1G(objArrA08, c, 0);
                        str = String.format("\\u%04x", objArrA08);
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

    private void A01(Writer writer, @Nullable Object obj, @Nullable String str) throws IOException {
        String str2;
        int iByteValue;
        if (obj == null) {
            str2 = OculusUserAgent.nullString;
        } else {
            if (obj instanceof String) {
                String str3 = (String) obj;
                writer.write(34);
                int length = str3.length();
                for (int i = 0; i < length; i++) {
                    A00(writer, str3.charAt(i));
                }
                writer.write(34);
                return;
            }
            if (obj instanceof Number) {
                Number number = (Number) obj;
                StringBuilder sb = C02440Qa.A01.get().A00;
                sb.delete(0, sb.length());
                if (number instanceof Float) {
                    sb.append(number.floatValue());
                } else if (number instanceof Double) {
                    sb.append(number.doubleValue());
                } else {
                    if (number instanceof Integer) {
                        iByteValue = number.intValue();
                    } else if (number instanceof Long) {
                        sb.append(number.longValue());
                    } else if (number instanceof Short) {
                        iByteValue = number.shortValue();
                    } else {
                        if (!(number instanceof Byte)) {
                            StringBuilder sbA0f = AnonymousClass000.A0f("Type ");
                            sbA0f.append(number.getClass());
                            throw new UnsupportedOperationException(AnonymousClass000.A0U(" not supported", sbA0f));
                        }
                        iByteValue = number.byteValue();
                    }
                    sb.append(iByteValue);
                }
                int length2 = sb.length();
                for (int i2 = 0; i2 < length2; i2++) {
                    writer.write(sb.charAt(i2));
                }
                return;
            }
            if (!(obj instanceof Boolean)) {
                if (!(obj instanceof C0Qb)) {
                    throw AnonymousClass000.A0H(C003303x.A0B("The type ", obj.getClass().toString(), " is not supported", str != null ? C003303x.A09(" (found in key '", str, "')") : ""));
                }
                C0Qb c0Qb = (C0Qb) obj;
                C04700fZ c04700fZ = this;
                C04700fZ c04700fZ2 = c0Qb.A02;
                if (c04700fZ2 != null) {
                    c04700fZ = c04700fZ2;
                }
                Class<?> cls = c04700fZ.getClass();
                if (!cls.equals(C04700fZ.class)) {
                    StringBuilder sbA0d = AnonymousClass000.A0d(cls, "Unsupported encoder=");
                    sbA0d.append(", flags=");
                    sbA0d.append(0);
                    throw AnonymousClass000.A0J(AnonymousClass000.A0U(" combination", sbA0d));
                }
                C04700fZ c04700fZ3 = this;
                C04700fZ c04700fZ4 = c0Qb.A02;
                if (c04700fZ4 != null) {
                    c04700fZ3 = c04700fZ4;
                }
                c04700fZ3.A02(c0Qb, writer);
                return;
            }
            str2 = AnonymousClass000.A1X(obj) ? "true" : "false";
        }
        writer.write(str2);
    }

    public final void A02(C0Qb c0Qb, Writer writer) throws IOException {
        int i;
        if (c0Qb instanceof C04750fe) {
            C04750fe c04750fe = (C04750fe) c0Qb;
            writer.write(123);
            int i2 = c04750fe.A00;
            for (int i3 = 0; i3 < i2; i3++) {
                if (i3 <= 0) {
                    if (i3 >= 0) {
                    }
                    throw new ArrayIndexOutOfBoundsException(i3);
                }
                writer.write(44);
                if (i3 >= c04750fe.A00) {
                    throw new ArrayIndexOutOfBoundsException(i3);
                }
                String str = (String) c04750fe.A01.get(i3 << 1);
                writer.write(34);
                int length = str.length();
                for (int i4 = 0; i4 < length; i4++) {
                    A00(writer, str.charAt(i4));
                }
                writer.write(34);
                writer.write(58);
                A01(writer, c04750fe.A0B(i3), str);
            }
            i = 125;
        } else {
            writer.write(91);
            ArrayList<Object> arrayList = ((C04920gA) c0Qb).A00;
            int size = arrayList.size();
            for (int i5 = 0; i5 < size; i5++) {
                if (i5 > 0) {
                    writer.write(44);
                }
                A01(writer, arrayList.get(i5), null);
            }
            i = 93;
        }
        writer.write(i);
    }
}
