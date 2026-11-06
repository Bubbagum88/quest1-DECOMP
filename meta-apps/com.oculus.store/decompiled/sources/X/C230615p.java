package X;

import android.os.FileObserver;
import java.io.File;
import java.util.HashMap;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.Executor;

/* renamed from: X.15p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C230615p {
    public static final Map A06 = new ConcurrentHashMap();
    public final Set<String> A02;
    public final Executor A03;
    public final InterfaceC17660rC<File> A04;
    public final boolean A05;
    public final Map A01 = new ConcurrentHashMap();
    public final Map<String, FileObserver> A00 = new HashMap();

    public C230615p(Set set, Executor executor, InterfaceC17660rC interfaceC17660rC, boolean z) {
        this.A03 = executor;
        this.A04 = interfaceC17660rC;
        this.A02 = set;
        this.A05 = z;
    }
}
