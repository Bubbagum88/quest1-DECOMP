package kotlin;

import com.fasterxml.jackson.core.util.Instantiatable;
import java.util.Arrays;

/* JADX WARN: Unexpected interfaces in signature: [java.io.Serializable] */
/* renamed from: X.0Tp, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Tp implements InterfaceC04620ka, Instantiatable<C0Tp> {
    public static final C02520Tu A00 = new C02520Tu(" ");
    public static final long serialVersionUID = -5512586643324525213L;
    public C00S _arrayIndenter;
    public C00S _objectIndenter;
    public final InterfaceC03270aP _rootSeparator;
    public boolean _spacesInObjectEntries;

    public C0Tp() {
        C02520Tu c02520Tu = A00;
        this._arrayIndenter = new C02490Tq() { // from class: X.0Eu
        };
        this._objectIndenter = new C02490Tq() { // from class: X.0Et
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
        this._rootSeparator = c02520Tu;
    }
}
