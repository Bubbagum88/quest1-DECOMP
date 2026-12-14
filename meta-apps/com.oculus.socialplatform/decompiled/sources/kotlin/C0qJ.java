package kotlin;

import com.fasterxml.jackson.core.util.Instantiatable;
import java.io.IOException;
import org.apache.commons.cli.HelpFormatter;

/* JADX WARN: Unexpected interfaces in signature: [java.io.Serializable] */
/* renamed from: X.0qJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0qJ implements InterfaceC070419r, Instantiatable<C0qJ> {
    public static final C0qO A01 = new C0qO(HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR);
    public static final long serialVersionUID = -5512586643324525213L;
    public transient int A00;
    public C1AU _arrayIndenter;
    public C1AU _objectIndenter;
    public final InterfaceC070519s _rootSeparator;
    public boolean _spacesInObjectEntries;

    public C0qJ() {
        C0qO c0qO = A01;
        this._arrayIndenter = new C0qK() { // from class: X.0Hh
            @Override // kotlin.C0qK, kotlin.C1AU
            public final boolean isInline() {
                return true;
            }

            @Override // kotlin.C0qK, kotlin.C1AU
            public final void A9z(C0qR c0qR, int i) throws IOException, C0qS {
                c0qR.A0N(' ');
            }
        };
        this._objectIndenter = new C0qK() { // from class: X.0Hg
            public static final char[] A00;
            public static final String A02;

            @Override // kotlin.C0qK, kotlin.C1AU
            public final boolean isInline() {
                return false;
            }

            /* JADX WARN: Code restructure failed: missing block: B:4:0x000d, code lost:
            
                if (r0 == null) goto L5;
             */
            static {
                /*
                    X.0Hg r0 = new X.0Hg
                    r0.<init>()
                    
                    // error: 0x0005: SPUT (r0 I:X.0Hg) X.0Hg.A01 X.0Hg
                    java.lang.String r0 = "line.separator"
                    java.lang.String r0 = java.lang.System.getProperty(r0)     // Catch: java.lang.Throwable -> Lf
                    if (r0 != 0) goto L11
                Lf:
                    java.lang.String r0 = "\n"
                L11:
                    kotlin.C0Hg.A02 = r0
                    r0 = 64
                    char[] r1 = new char[r0]
                    kotlin.C0Hg.A00 = r1
                    r0 = 32
                    java.util.Arrays.fill(r1, r0)
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C0Hg.<clinit>():void");
            }

            @Override // kotlin.C0qK, kotlin.C1AU
            public final void A9z(C0qR c0qR, int i) throws IOException, C0qS {
                c0qR.A0Y(A02);
                if (i <= 0) {
                    return;
                }
                int i2 = i + i;
                while (true) {
                    char[] cArr = A00;
                    if (i2 <= 64) {
                        c0qR.A0e(cArr, 0, i2);
                        return;
                    } else {
                        c0qR.A0e(cArr, 0, 64);
                        i2 -= cArr.length;
                    }
                }
            }
        };
        this._spacesInObjectEntries = true;
        this.A00 = 0;
        this._rootSeparator = c0qO;
    }
}
