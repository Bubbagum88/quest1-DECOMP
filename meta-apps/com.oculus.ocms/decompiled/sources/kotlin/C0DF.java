package kotlin;

import java.io.Serializable;

/* renamed from: X.0DF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0DF implements Serializable {
    public static final long serialVersionUID = 1;
    public final C0U7[] _additionalKeySerializers;
    public final C0U7[] _additionalSerializers;
    public final C0E5[] _modifiers;
    public static final C0U7[] A01 = new C0U7[0];
    public static final C0E5[] A00 = new C0E5[0];

    public C0DF() {
        this(null, null, null);
    }

    public C0DF(C0E5[] c0e5Arr, C0U7[] c0u7Arr, C0U7[] c0u7Arr2) {
        this._additionalSerializers = c0u7Arr == null ? A01 : c0u7Arr;
        this._additionalKeySerializers = c0u7Arr2 == null ? A01 : c0u7Arr2;
        this._modifiers = c0e5Arr == null ? A00 : c0e5Arr;
    }
}
