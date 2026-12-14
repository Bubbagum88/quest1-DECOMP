package kotlin;

import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.util.EnumSet;

/* JADX INFO: Add missing generic type declarations: [T] */
/* renamed from: X.eN, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class C0209eN<T> implements eZ<T> {
    public final /* synthetic */ C0208eM A00;
    public final /* synthetic */ Type A01;

    public C0209eN(C0208eM c0208eM, Type type) {
        this.A00 = c0208eM;
        this.A01 = type;
    }

    @Override // kotlin.eZ
    public final T A0n() {
        Type type = this.A01;
        if (!(type instanceof ParameterizedType)) {
            throw new C0269k7(C0Z.A02("Invalid EnumSet type: ", type.toString()));
        }
        Type type2 = ((ParameterizedType) type).getActualTypeArguments()[0];
        if (type2 instanceof Class) {
            return (T) EnumSet.noneOf((Class) type2);
        }
        throw new C0269k7(C0Z.A02("Invalid EnumSet type: ", type.toString()));
    }
}
