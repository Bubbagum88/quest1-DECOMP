package X;

import java.io.Serializable;
import java.util.HashMap;

/* renamed from: X.0ZF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZF implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class _enumClass;
    public final Enum[] _enums;
    public final HashMap _enumsById;

    public C0ZF(Class cls, HashMap hashMap, Enum[] enumArr) {
        this._enumClass = cls;
        this._enums = enumArr;
        this._enumsById = hashMap;
    }
}
