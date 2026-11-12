package X;

import java.io.Serializable;
import java.util.Arrays;

/* renamed from: X.040, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass040 implements Serializable {
    public static final AnonymousClass040 A00;
    public static final AbstractC29571bg[] A01;
    public static final String[] A02;
    public static final long serialVersionUID = 1;
    public final int _hashCode;
    public final String[] _names;
    public final AbstractC29571bg[] _types;
    public final String[] _unboundVariables = null;

    static {
        String[] strArr = new String[0];
        A02 = strArr;
        AbstractC29571bg[] abstractC29571bgArr = new AbstractC29571bg[0];
        A01 = abstractC29571bgArr;
        A00 = new AnonymousClass040(abstractC29571bgArr, strArr);
    }

    public AnonymousClass040(AbstractC29571bg[] abstractC29571bgArr, String[] strArr) {
        this._names = strArr;
        this._types = abstractC29571bgArr;
        this._hashCode = Arrays.hashCode(abstractC29571bgArr);
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x0012  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean equals(java.lang.Object r5) {
        /*
            r4 = this;
            r3 = 1
            if (r5 == r4) goto L28
            java.lang.Class r2 = r4.getClass()
            java.util.Iterator<?> r0 = X.AbstractC12670hF.A00
            if (r5 == 0) goto L12
            java.lang.Class r1 = r5.getClass()
            r0 = 1
            if (r1 == r2) goto L13
        L12:
            r0 = 0
        L13:
            r2 = 0
            if (r0 == 0) goto L29
            X.040 r5 = (X.AnonymousClass040) r5
            int r1 = r4._hashCode
            int r0 = r5._hashCode
            if (r1 != r0) goto L29
            X.1bg[] r1 = r4._types
            X.1bg[] r0 = r5._types
            boolean r0 = java.util.Arrays.equals(r1, r0)
            if (r0 == 0) goto L29
        L28:
            return r3
        L29:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass040.equals(java.lang.Object):boolean");
    }

    public final int hashCode() {
        return this._hashCode;
    }

    public Object readResolve() {
        String[] strArr = this._names;
        return (strArr == null || strArr.length == 0) ? A00 : this;
    }

    public final String toString() {
        AbstractC29571bg[] abstractC29571bgArr = this._types;
        int length = abstractC29571bgArr.length;
        if (length == 0) {
            return "<>";
        }
        StringBuilder sbA0o = AnonymousClass000.A0o("<");
        for (int i = 0; i < length; i++) {
            if (i > 0) {
                sbA0o.append(',');
            }
            if (abstractC29571bgArr[i] != null) {
                throw AnonymousClass000.A0a("getGenericSignature");
            }
            sbA0o.append("?");
        }
        return AnonymousClass001.A0j(sbA0o, '>');
    }
}
