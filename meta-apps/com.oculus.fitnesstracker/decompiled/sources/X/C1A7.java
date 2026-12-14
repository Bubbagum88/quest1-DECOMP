package X;

import android.util.LruCache;
import java.util.Locale;
import java.util.concurrent.atomic.AtomicReference;
import javax.inject.Provider;

/* renamed from: X.1A7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1A7 implements C1AA {
    public final LruCache A00 = new LruCache(5);
    public final LruCache A01 = new LruCache(5);
    public final AtomicReference A02 = new AtomicReference();
    public final Provider A03;
    public final C1A8 A04;
    public static final Locale A06 = Locale.US;
    public static final Locale A05 = Locale.ENGLISH;
    public static final Locale A07 = new Locale("fb", "HA");

    public C1A7(C1A8 c1a8, Provider provider) {
        this.A04 = c1a8;
        this.A03 = provider;
    }
}
