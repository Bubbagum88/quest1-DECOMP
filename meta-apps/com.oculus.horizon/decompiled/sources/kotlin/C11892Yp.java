package kotlin;

import com.fasterxml.jackson.core.util.Instantiatable;
import java.util.Arrays;

/* JADX WARN: Unexpected interfaces in signature: [java.io.Serializable] */
/* renamed from: X.2Yp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11892Yp implements InterfaceC05330hF, Instantiatable<C11892Yp> {
    public static final C0OT A00 = new C0OT(" ");
    public static final long serialVersionUID = -5512586643324525213L;
    public InterfaceC05080gh _arrayIndenter;
    public InterfaceC05080gh _objectIndenter;
    public final InterfaceC05320hE _rootSeparator;
    public boolean _spacesInObjectEntries;

    public C11892Yp() {
        C0OT c0ot = A00;
        this._arrayIndenter = new C2ZX() { // from class: X.2Zg
        };
        this._objectIndenter = new C2ZX() { // from class: X.2Yq
            public static final char[] A00;

            static {
                try {
                    System.getProperty("line.separator");
                } catch (Throwable unused) {
                }
                char[] cArr = new char[64];
                A00 = cArr;
                Arrays.fill(cArr, ' ');
            }
        };
        this._spacesInObjectEntries = true;
        this._rootSeparator = c0ot;
    }
}
