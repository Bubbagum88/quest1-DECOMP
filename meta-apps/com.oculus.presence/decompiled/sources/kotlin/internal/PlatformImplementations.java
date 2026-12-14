package kotlin.internal;

import X.AnonymousClass000;
import X.AnonymousClass003;
import java.lang.reflect.Method;
import java.util.List;
import java.util.regex.MatchResult;
import kotlin.collections.ArraysKt___ArraysJvmKt;
import kotlin.collections.ArraysKt___ArraysKt;
import kotlin.collections.EmptyList;
import kotlin.jvm.internal.Intrinsics;
import kotlin.random.FallbackThreadLocalRandom;
import kotlin.random.Random;
import kotlin.text.MatchGroup;

/* loaded from: classes.dex */
public class PlatformImplementations {

    public final class ReflectThrowable {
        public static final ReflectThrowable INSTANCE = new ReflectThrowable();
        public static final Method addSuppressed;
        public static final Method getSuppressed;

        static {
            Method method;
            Method method2;
            Method[] methods = Throwable.class.getMethods();
            Intrinsics.A01(methods);
            int length = methods.length;
            int i = 0;
            int i2 = 0;
            while (true) {
                if (i2 >= length) {
                    method = null;
                    break;
                }
                method = methods[i2];
                if (Intrinsics.areEqual(method.getName(), "addSuppressed")) {
                    Class<?>[] parameterTypes = method.getParameterTypes();
                    Intrinsics.A01(parameterTypes);
                    if (Intrinsics.areEqual(ArraysKt___ArraysKt.singleOrNull(parameterTypes), Throwable.class)) {
                        break;
                    }
                }
                i2++;
            }
            addSuppressed = method;
            while (true) {
                if (i >= length) {
                    method2 = null;
                    break;
                }
                method2 = methods[i];
                if (Intrinsics.areEqual(method2.getName(), "getSuppressed")) {
                    break;
                } else {
                    i++;
                }
            }
            getSuppressed = method2;
        }
    }

    public List getSuppressed(Throwable th) {
        Object invoke;
        Intrinsics.A03(th, 0);
        Method method = ReflectThrowable.getSuppressed;
        return (method == null || (invoke = method.invoke(th, new Object[0])) == null) ? EmptyList.INSTANCE : ArraysKt___ArraysJvmKt.asList((Object[]) invoke);
    }

    public Random defaultPlatformRandom() {
        return new FallbackThreadLocalRandom();
    }

    public MatchGroup getMatchResultNamedGroup(MatchResult matchResult, String str) {
        throw AnonymousClass003.A0W("Retrieving groups by name is not supported on this platform.");
    }

    public void addSuppressed(Throwable th, Throwable th2) {
        AnonymousClass000.A1L(th, th2);
        Method method = ReflectThrowable.addSuppressed;
        if (method != null) {
            method.invoke(th, th2);
        }
    }
}
