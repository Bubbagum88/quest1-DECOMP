package X;

import com.facebook.common.dextricks.StringTreeSet;
import java.io.IOException;
import java.io.Writer;
import java.util.ArrayList;
import java.util.Arrays;

/* renamed from: X.16z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C233416z {
    public static C233416z A00;
    public static final C237018s A01 = new C237018s();

    public static final synchronized C233416z A00() {
        C233416z c233416z;
        synchronized (A01) {
            c233416z = A00;
            if (c233416z == null) {
                c233416z = new C233416z();
                A00 = c233416z;
            }
            C12060fs.A0O(c233416z);
        }
        return c233416z;
    }

    private final void A01(C17U c17u, Writer writer) throws IOException {
        ArrayList<Object> arrayList = c17u.A00;
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            if (i > 0) {
                writer.write(44);
            }
            A04(writer, arrayList.get(i), null);
        }
    }

    private final void A02(C17T c17t, Writer writer) throws IOException {
        int i = c17t.A00;
        for (int i2 = 0; i2 < i; i2++) {
            if (i2 > 0) {
                writer.write(44);
            }
            String strA06 = c17t.A06(i2);
            C12060fs.A0L(strA06);
            writer.write(34);
            int length = strA06.length();
            for (int i3 = 0; i3 < length; i3++) {
                A03(writer, strA06.charAt(i3));
            }
            writer.write(34);
            writer.write(58);
            A04(writer, c17t.A05(i2), strA06);
        }
    }

    public static final void A03(Writer writer, char c) throws IOException {
        String str;
        if (c == '\f') {
            writer.write(92);
            c = 'f';
        } else if (c == '\r') {
            writer.write(92);
            c = 'r';
        } else if (c != '\"' && c != '\\') {
            switch (c) {
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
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
                        str = String.format("\\u%04x", Arrays.copyOf(new Object[]{Integer.valueOf(c)}, 1));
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

    private final void A04(Writer writer, Object obj, String str) throws IOException {
        String str2;
        int iByteValue;
        if (obj == null) {
            str2 = "null";
        } else {
            if (obj instanceof String) {
                String str3 = (String) obj;
                writer.write(34);
                int length = str3.length();
                for (int i = 0; i < length; i++) {
                    A03(writer, str3.charAt(i));
                }
                writer.write(34);
                return;
            }
            if (obj instanceof Number) {
                Number number = (Number) obj;
                StringBuilder sb = C235317w.A01.get().A00;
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
                            StringBuilder sb2 = new StringBuilder("Type ");
                            sb2.append(number.getClass());
                            sb2.append(" not supported");
                            throw new UnsupportedOperationException(sb2.toString());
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
                if (!(obj instanceof C17S)) {
                    String strA0O = str != null ? AbstractC10410d4.A0O(" (found in key '", str, "')") : "";
                    Class<?> cls = obj.getClass();
                    StringBuilder sb3 = new StringBuilder("The type ");
                    sb3.append(cls);
                    sb3.append(" is not supported");
                    sb3.append(strA0O);
                    throw new IllegalArgumentException(sb3.toString());
                }
                C17S c17s = (C17S) obj;
                C233416z c233416z = c17s.A02;
                C233416z c233416z2 = this;
                if (c233416z != null) {
                    c233416z2 = c233416z;
                }
                Class<?> cls2 = c233416z2.getClass();
                if (cls2.equals(C233416z.class)) {
                    C233416z c233416z3 = this;
                    C233416z c233416z4 = c17s.A02;
                    if (c233416z4 != null) {
                        c233416z3 = c233416z4;
                    }
                    c233416z3.A05(c17s, writer);
                    return;
                }
                StringBuilder sb4 = new StringBuilder("Unsupported encoder=");
                sb4.append(cls2);
                sb4.append(", flags=");
                sb4.append(0);
                sb4.append(" combination");
                throw new IllegalStateException(sb4.toString());
            }
            str2 = ((Boolean) obj).booleanValue() ? "true" : "false";
        }
        writer.write(str2);
    }

    public final void A05(C17S c17s, Writer writer) throws IOException {
        int i;
        if (c17s instanceof C17T) {
            writer.write(123);
            A02((C17T) c17s, writer);
            i = 125;
        } else {
            writer.write(91);
            A01((C17U) c17s, writer);
            i = 93;
        }
        writer.write(i);
    }

    public final void A06(C17S c17s, Writer writer) throws IOException {
        if (c17s instanceof C17T) {
            A02((C17T) c17s, writer);
        } else {
            A01((C17U) c17s, writer);
        }
    }
}
