package kotlin;

import java.io.Serializable;

/* renamed from: X.1B7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1B7 implements Serializable {
    public static final long serialVersionUID = 1;
    public final C1ta[] _additionalKeySerializers;
    public final C1ta[] _additionalSerializers;
    public final C1sf[] _modifiers;
    public static final C1ta[] A01 = new C1ta[0];
    public static final C1sf[] A00 = new C1sf[0];

    public C1B7(C1sf[] c1sfArr, C1ta[] c1taArr, C1ta[] c1taArr2) {
        this._additionalSerializers = c1taArr == null ? A01 : c1taArr;
        this._additionalKeySerializers = c1taArr2 == null ? A01 : c1taArr2;
        this._modifiers = c1sfArr == null ? A00 : c1sfArr;
    }

    public C1B7() {
        this(null, null, null);
    }
}
