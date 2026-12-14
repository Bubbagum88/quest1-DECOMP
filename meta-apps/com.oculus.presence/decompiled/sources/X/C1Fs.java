package X;

import java.io.Serializable;
import java.util.HashMap;

/* renamed from: X.1Fs, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Fs implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class _enumClass;
    public final Enum[] _enums;
    public final HashMap _enumsById;

    public C1Fs(Class cls, HashMap hashMap, Enum[] enumArr) {
        this._enumClass = cls;
        this._enums = enumArr;
        this._enumsById = hashMap;
    }
}
