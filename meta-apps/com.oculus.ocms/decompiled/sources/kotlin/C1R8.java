package kotlin;

import java.io.Serializable;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1R8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1R8 implements Serializable, Cloneable {
    public static final long serialVersionUID = 1;
    public String argName;
    public String description;
    public String longOpt;
    public final String opt;
    public boolean optionalArg;
    public boolean required;
    public char valuesep;
    public int numberOfArgs = -1;
    public Class<?> type = String.class;
    public List<String> values = AnonymousClass000.A0c();

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001c, code lost:
    
        if (r1.equals(r0) == false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean equals(java.lang.Object r5) {
        /*
            r4 = this;
            r3 = 1
            if (r4 == r5) goto L32
            r2 = 0
            if (r5 == 0) goto L1e
            java.lang.Class r1 = r4.getClass()
            java.lang.Class r0 = r5.getClass()
            if (r1 != r0) goto L1e
            X.1R8 r5 = (kotlin.C1R8) r5
            java.lang.String r1 = r4.opt
            java.lang.String r0 = r5.opt
            if (r1 == 0) goto L1f
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L22
        L1e:
            return r2
        L1f:
            if (r0 == 0) goto L22
            return r2
        L22:
            java.lang.String r1 = r4.longOpt
            java.lang.String r0 = r5.longOpt
            if (r1 == 0) goto L2f
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L32
            return r2
        L2f:
            if (r0 == 0) goto L32
            return r2
        L32:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1R8.equals(java.lang.Object):boolean");
    }

    public final int hashCode() {
        int iA03 = C04790l0.A03(this.opt) * 31;
        String str = this.longOpt;
        return iA03 + (str != null ? str.hashCode() : 0);
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0039  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String toString() {
        /*
            r3 = this;
            java.lang.String r0 = "[ option: "
            java.lang.StringBuilder r2 = kotlin.AnonymousClass000.A0Y(r0)
            java.lang.String r0 = r3.opt
            r2.append(r0)
            java.lang.String r1 = r3.longOpt
            java.lang.String r0 = " "
            if (r1 == 0) goto L17
            r2.append(r0)
            r2.append(r1)
        L17:
            r2.append(r0)
            int r1 = r3.numberOfArgs
            r0 = 1
            if (r1 > r0) goto L46
            r0 = -2
            if (r1 == r0) goto L46
            if (r1 > 0) goto L26
            if (r1 != r0) goto L2b
        L26:
            java.lang.String r0 = " [ARG]"
        L28:
            r2.append(r0)
        L2b:
            java.lang.String r1 = " :: "
            r2.append(r1)
            java.lang.String r0 = r3.description
            r2.append(r0)
            java.lang.Class<?> r0 = r3.type
            if (r0 == 0) goto L3f
            r2.append(r1)
            r2.append(r0)
        L3f:
            java.lang.String r0 = " ]"
            java.lang.String r0 = kotlin.AnonymousClass000.A0Q(r0, r2)
            return r0
        L46:
            java.lang.String r0 = "[ARG...]"
            goto L28
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1R8.toString():java.lang.String");
    }

    public C1R8(String str, String str2, String str3) throws IllegalArgumentException {
        String strA0Q;
        if (str != null) {
            if (str.length() == 1) {
                char cCharAt = str.charAt(0);
                if (!Character.isJavaIdentifierPart(cCharAt) && cCharAt != '?' && cCharAt != '@') {
                    strA0Q = AnonymousClass008.A08("Illegal option name '", "'", cCharAt);
                    throw AnonymousClass000.A0G(strA0Q);
                }
            } else {
                for (char c : str.toCharArray()) {
                    if (!Character.isJavaIdentifierPart(c)) {
                        StringBuilder sbA0Y = AnonymousClass000.A0Y("The option '");
                        sbA0Y.append(str);
                        sbA0Y.append("' contains an illegal ");
                        sbA0Y.append("character : '");
                        sbA0Y.append(c);
                        strA0Q = AnonymousClass000.A0Q("'", sbA0Y);
                        throw AnonymousClass000.A0G(strA0Q);
                    }
                }
            }
        }
        this.opt = str;
        this.longOpt = str2;
        this.description = str3;
    }

    public final Object clone() {
        try {
            C1R8 c1r8 = (C1R8) super.clone();
            c1r8.values = new ArrayList(this.values);
            return c1r8;
        } catch (CloneNotSupportedException e) {
            throw C04780kz.A0o(AnonymousClass008.A06("A CloneNotSupportedException was thrown: ", e.getMessage()));
        }
    }
}
