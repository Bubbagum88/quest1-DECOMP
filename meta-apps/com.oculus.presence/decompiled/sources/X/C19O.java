package X;

import java.io.Closeable;
import kotlin.coroutines.AbstractCoroutineContextKey;
import kotlin.jvm.functions.Function1;

/* renamed from: X.19O, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C19O extends C18O implements Closeable {
    public static final AnonymousClass194 A00 = new AbstractCoroutineContextKey() { // from class: X.194
        {
            AnonymousClass192 anonymousClass192 = C18O.A00;
            new Function1() { // from class: X.199
                @Override // kotlin.jvm.functions.Function1
                public final /* bridge */ /* synthetic */ Object invoke(Object obj) {
                    if (obj instanceof C19O) {
                        return obj;
                    }
                    return null;
                }
            };
        }
    };

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        if (!(this instanceof C024719r)) {
            throw AnonymousClass000.A0Z("Cannot be invoked on Dispatchers.IO");
        }
        throw AnonymousClass003.A0W("Dispatchers.Default cannot be closed");
    }
}
