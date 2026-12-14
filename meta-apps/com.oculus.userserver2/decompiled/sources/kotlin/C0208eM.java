package kotlin;

import com.google.gson.InstanceCreator;
import java.lang.reflect.Constructor;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.util.Collection;
import java.util.EnumSet;
import java.util.Map;
import java.util.Queue;
import java.util.Set;
import java.util.SortedMap;
import java.util.SortedSet;
import java.util.concurrent.ConcurrentMap;
import java.util.concurrent.ConcurrentNavigableMap;

/* renamed from: X.eM, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0208eM {
    public final AbstractC0218eX A00 = AbstractC0218eX.A00;
    public final Map<Type, InstanceCreator<?>> A01;

    public final <T> eZ<T> A00(C0240hs<T> c0240hs) {
        Type type = c0240hs.type;
        Class<? super T> cls = c0240hs.rawType;
        Map<Type, InstanceCreator<?>> map = this.A01;
        map.get(type);
        map.get(cls);
        try {
            Constructor<? super T> declaredConstructor = cls.getDeclaredConstructor(new Class[0]);
            if (!declaredConstructor.isAccessible()) {
                this.A00.A00(declaredConstructor);
            }
            return new C0201co(this, declaredConstructor);
        } catch (NoSuchMethodException unused) {
            return Collection.class.isAssignableFrom(cls) ? SortedSet.class.isAssignableFrom(cls) ? new C0204cx(this) : EnumSet.class.isAssignableFrom(cls) ? new C0209eN(this, type) : Set.class.isAssignableFrom(cls) ? new C0203cw(this) : Queue.class.isAssignableFrom(cls) ? new C0202cv(this) : new C0215eT(this) : Map.class.isAssignableFrom(cls) ? ConcurrentNavigableMap.class.isAssignableFrom(cls) ? new C0216eU(this) : ConcurrentMap.class.isAssignableFrom(cls) ? new eW(this) : SortedMap.class.isAssignableFrom(cls) ? new C0205cy(this) : (!(type instanceof ParameterizedType) || String.class.isAssignableFrom(new C0240hs(((ParameterizedType) type).getActualTypeArguments()[0]).rawType)) ? new C0217eV(this) : new e9(this) : new eK(this, cls, type);
        }
    }

    public final String toString() {
        return this.A01.toString();
    }

    public C0208eM(Map<Type, InstanceCreator<?>> map) {
        this.A01 = map;
    }
}
