package X;

import java.io.Serializable;

/* renamed from: X.0LZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0LZ implements InterfaceC05090bu, Serializable {
    public static final C0MJ A01 = new C0MJ(" ");
    public static final long serialVersionUID = -5512586643324525213L;
    public transient int A00;
    public InterfaceC04840bT _arrayIndenter;
    public InterfaceC04840bT _objectIndenter;
    public final InterfaceC05080bt _rootSeparator;
    public boolean _spacesInObjectEntries;

    public C0LZ() {
        C0MJ c0mj = A01;
        this._arrayIndenter = new C0La() { // from class: X.0Ab
            @Override // X.C0La, X.InterfaceC04840bT
            public final boolean A4i() {
                return true;
            }

            @Override // X.C0La, X.InterfaceC04840bT
            public final void A8b(C0MM c0mm, int i) {
                c0mm.A0L(' ');
            }
        };
        this._objectIndenter = new C0La() { // from class: X.0Aa
            public static final char[] A00;
            public static final String A02;

            @Override // X.C0La, X.InterfaceC04840bT
            public final boolean A4i() {
                return false;
            }

            /* JADX WARN: Code restructure failed: missing block: B:4:0x000d, code lost:
            
                if (r0 == null) goto L5;
             */
            static {
                /*
                    X.0Aa r0 = new X.0Aa
                    r0.<init>()
                    
                    // error: 0x0005: SPUT (r0 I:X.0Aa) X.0Aa.A01 X.0Aa
                    java.lang.String r0 = "line.separator"
                    java.lang.String r0 = java.lang.System.getProperty(r0)     // Catch: java.lang.Throwable -> Lf
                    if (r0 != 0) goto L11
                Lf:
                    java.lang.String r0 = "\n"
                L11:
                    X.C00960Aa.A02 = r0
                    r0 = 64
                    char[] r1 = new char[r0]
                    X.C00960Aa.A00 = r1
                    r0 = 32
                    java.util.Arrays.fill(r1, r0)
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C00960Aa.<clinit>():void");
            }

            @Override // X.C0La, X.InterfaceC04840bT
            public final void A8b(C0MM c0mm, int i) {
                c0mm.A0X(A02);
                if (i <= 0) {
                    return;
                }
                int i2 = i + i;
                while (true) {
                    char[] cArr = A00;
                    if (i2 <= 64) {
                        c0mm.A0e(cArr, 0, i2);
                        return;
                    } else {
                        c0mm.A0e(cArr, 0, 64);
                        i2 -= cArr.length;
                    }
                }
            }
        };
        this._spacesInObjectEntries = true;
        this.A00 = 0;
        this._rootSeparator = c0mj;
    }
}
