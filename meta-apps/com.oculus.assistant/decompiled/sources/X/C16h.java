package X;

import java.io.Serializable;

/* renamed from: X.16h, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C16h implements C17y, Serializable {
    public static final AnonymousClass162 A01 = new AnonymousClass162(" ");
    public static final long serialVersionUID = -5512586643324525213L;
    public transient int A00;
    public C17Q _arrayIndenter;
    public C17Q _objectIndenter;
    public final C17R _rootSeparator;
    public boolean _spacesInObjectEntries;

    public C16h() {
        AnonymousClass162 anonymousClass162 = A01;
        this._arrayIndenter = new C17B() { // from class: X.16g
        };
        this._objectIndenter = C16e.A00;
        this._spacesInObjectEntries = true;
        this.A00 = 0;
        this._rootSeparator = anonymousClass162;
    }
}
