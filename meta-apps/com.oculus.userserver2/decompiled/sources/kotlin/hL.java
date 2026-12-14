package kotlin;

import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.lang.reflect.WildcardType;
import java.util.HashSet;
import java.util.Map;
import java.util.Properties;

/* loaded from: classes2.dex */
public final class hL implements j7 {
    public final C0208eM A00;

    @Override // kotlin.j7
    public final <T> iw<T> A0r(hM hMVar, C0240hs<T> c0240hs) {
        Type[] typeArr;
        Type type;
        Type type2 = c0240hs.type;
        if (!Map.class.isAssignableFrom(c0240hs.rawType)) {
            return null;
        }
        Class<?> A00 = hX.A00(type2);
        if (type2 == Properties.class) {
            typeArr = new Type[2];
            type = String.class;
        } else {
            if (type2 instanceof WildcardType) {
                type2 = ((WildcardType) type2).getUpperBounds()[0];
            }
            C0274kp.A00(Map.class.isAssignableFrom(A00));
            Type A02 = hX.A02(A00, type2, hX.A04(type2, A00, Map.class), new HashSet());
            if (A02 instanceof ParameterizedType) {
                typeArr = ((ParameterizedType) A02).getActualTypeArguments();
                Type type3 = typeArr[0];
                return new hP(hMVar, (type3 != Boolean.TYPE || type3 == Boolean.class) ? hS.A07 : C0240hs.A00(hMVar, type3), C0240hs.A00(hMVar, typeArr[1]), this.A00.A00(c0240hs), this, typeArr[0], typeArr[1]);
            }
            typeArr = new Type[2];
            type = Object.class;
        }
        typeArr[0] = type;
        typeArr[1] = type;
        Type type32 = typeArr[0];
        return new hP(hMVar, (type32 != Boolean.TYPE || type32 == Boolean.class) ? hS.A07 : C0240hs.A00(hMVar, type32), C0240hs.A00(hMVar, typeArr[1]), this.A00.A00(c0240hs), this, typeArr[0], typeArr[1]);
    }

    public hL(C0208eM c0208eM) {
        this.A00 = c0208eM;
    }
}
