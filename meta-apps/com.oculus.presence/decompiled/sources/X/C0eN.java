package X;

import java.io.Serializable;
import java.util.Arrays;

/* renamed from: X.0eN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0eN implements InterfaceC01610vc, Serializable {
    public static final C0eS A00 = new C0eS(" ");
    public static final long serialVersionUID = -5512586643324525213L;
    public InterfaceC01720wF _arrayIndenter;
    public InterfaceC01720wF _objectIndenter;
    public final InterfaceC01620vd _rootSeparator;
    public boolean _spacesInObjectEntries;

    public C0eN() {
        C0eS c0eS = A00;
        this._arrayIndenter = new C0eO() { // from class: X.0WP
        };
        this._objectIndenter = new C0eO() { // from class: X.0WO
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
        this._rootSeparator = c0eS;
    }
}
