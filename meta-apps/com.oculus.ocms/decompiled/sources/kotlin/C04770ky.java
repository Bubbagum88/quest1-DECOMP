package kotlin;

import java.io.Serializable;
import java.lang.Enum;
import java.util.HashMap;

/* renamed from: X.0ky, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04770ky<T extends Enum<T>> implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class<T> _enumClass;
    public final T[] _enums;
    public final HashMap<String, T> _enumsById;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<TT;>;[TT;Ljava/util/HashMap<Ljava/lang/String;TT;>;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C04770ky(Class cls, HashMap map, Enum[] enumArr) {
        this._enumClass = cls;
        this._enums = enumArr;
        this._enumsById = map;
    }
}
