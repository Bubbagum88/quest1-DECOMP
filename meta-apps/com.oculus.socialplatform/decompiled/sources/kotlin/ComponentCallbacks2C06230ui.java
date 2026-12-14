package kotlin;

import android.content.ComponentCallbacks2;
import android.content.Context;
import android.content.res.Configuration;
import android.graphics.Bitmap;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.os.Handler;
import android.os.Looper;
import android.view.View;
import androidx.annotation.CheckResult;
import androidx.annotation.DrawableRes;
import androidx.annotation.GuardedBy;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RawRes;
import java.io.File;
import java.net.URL;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CopyOnWriteArrayList;

/* JADX WARN: Unexpected interfaces in signature: [com.bumptech.glide.ModelTypes<X.0uk<android.graphics.drawable.Drawable>>] */
/* renamed from: X.0ui, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class ComponentCallbacks2C06230ui implements ComponentCallbacks2, InterfaceC02180Kb {
    public static final C05510rc DECODE_TYPE_BITMAP;
    public static final C05510rc DECODE_TYPE_GIF;
    public static final C05510rc DOWNLOAD_ONLY_OPTIONS;
    public final Runnable addSelfToLifecycle;
    public final C0rm connectivityMonitor;
    public final Context context;
    public final CopyOnWriteArrayList<InterfaceC02390Kx<Object>> defaultRequestListeners;
    public final ComponentCallbacks2C01670Ho glide;
    public final InterfaceC02170Ka lifecycle;
    public final Handler mainHandler;
    public boolean pauseAllRequestsOnTrimMemoryModerate;

    @GuardedBy("this")
    public C05510rc requestOptions;

    @GuardedBy("this")
    public final C02230Kg requestTracker;

    @GuardedBy("this")
    public final C0rg targetTracker;

    @GuardedBy("this")
    public final InterfaceC02220Kf treeNode;

    private synchronized void updateRequestOptions(@NonNull C05510rc c05510rc) {
        this.requestOptions = this.requestOptions.apply(c05510rc);
    }

    @NonNull
    public synchronized ComponentCallbacks2C06230ui applyDefaultRequestOptions(@NonNull C05510rc c05510rc) {
        updateRequestOptions(c05510rc);
        return this;
    }

    public synchronized C05510rc getDefaultRequestOptions() {
        return this.requestOptions;
    }

    public synchronized boolean isPaused() {
        return this.requestTracker.A00;
    }

    @Override // android.content.ComponentCallbacks
    public void onConfigurationChanged(Configuration configuration) {
    }

    @Override // kotlin.InterfaceC02180Kb
    public synchronized void onDestroy() {
        this.targetTracker.onDestroy();
        Iterator A02 = C0LU.A02(this.targetTracker.A00);
        while (A02.hasNext()) {
            clear((C0rZ<?>) A02.next());
        }
        this.targetTracker.A00.clear();
        C02230Kg c02230Kg = this.requestTracker;
        Set<InterfaceC02350Kt> set = c02230Kg.A02;
        Iterator A022 = C0LU.A02(set);
        while (A022.hasNext()) {
            InterfaceC02350Kt interfaceC02350Kt = (InterfaceC02350Kt) A022.next();
            if (interfaceC02350Kt != null) {
                boolean remove = set.remove(interfaceC02350Kt);
                if (c02230Kg.A01.remove(interfaceC02350Kt) || remove) {
                    interfaceC02350Kt.clear();
                }
            }
        }
        c02230Kg.A01.clear();
        this.lifecycle.A7u(this);
        this.lifecycle.A7u(this.connectivityMonitor);
        this.mainHandler.removeCallbacks(this.addSelfToLifecycle);
        List<ComponentCallbacks2C06230ui> list = this.glide.A07;
        synchronized (list) {
            if (!list.contains(this)) {
                throw AnonymousClass001.A0N("Cannot unregister not yet registered manager");
            }
            list.remove(this);
        }
    }

    @Override // android.content.ComponentCallbacks
    public void onLowMemory() {
    }

    @Override // kotlin.InterfaceC02180Kb
    public synchronized void onStart() {
        resumeRequests();
        this.targetTracker.onStart();
    }

    @Override // kotlin.InterfaceC02180Kb
    public synchronized void onStop() {
        pauseRequests();
        this.targetTracker.onStop();
    }

    public synchronized void pauseAllRequests() {
        C02230Kg c02230Kg = this.requestTracker;
        c02230Kg.A00 = true;
        Iterator A02 = C0LU.A02(c02230Kg.A02);
        while (A02.hasNext()) {
            InterfaceC02350Kt interfaceC02350Kt = (InterfaceC02350Kt) A02.next();
            if (interfaceC02350Kt.isRunning() || interfaceC02350Kt.isComplete()) {
                interfaceC02350Kt.clear();
                c02230Kg.A01.add(interfaceC02350Kt);
            }
        }
    }

    public synchronized void pauseAllRequestsRecursive() {
        pauseAllRequests();
        Iterator<ComponentCallbacks2C06230ui> it = this.treeNode.A3D().iterator();
        while (it.hasNext()) {
            it.next().pauseAllRequests();
        }
    }

    public synchronized void pauseRequests() {
        C02230Kg c02230Kg = this.requestTracker;
        c02230Kg.A00 = true;
        Iterator A02 = C0LU.A02(c02230Kg.A02);
        while (A02.hasNext()) {
            InterfaceC02350Kt interfaceC02350Kt = (InterfaceC02350Kt) A02.next();
            if (interfaceC02350Kt.isRunning()) {
                interfaceC02350Kt.pause();
                c02230Kg.A01.add(interfaceC02350Kt);
            }
        }
    }

    public synchronized void pauseRequestsRecursive() {
        pauseRequests();
        Iterator<ComponentCallbacks2C06230ui> it = this.treeNode.A3D().iterator();
        while (it.hasNext()) {
            it.next().pauseRequests();
        }
    }

    public synchronized void resumeRequests() {
        C02230Kg c02230Kg = this.requestTracker;
        c02230Kg.A00 = false;
        Iterator A02 = C0LU.A02(c02230Kg.A02);
        while (A02.hasNext()) {
            InterfaceC02350Kt interfaceC02350Kt = (InterfaceC02350Kt) A02.next();
            if (!interfaceC02350Kt.isComplete() && !interfaceC02350Kt.isRunning()) {
                interfaceC02350Kt.A1J();
            }
        }
        c02230Kg.A01.clear();
    }

    public synchronized void resumeRequestsRecursive() {
        C0LU.A04();
        resumeRequests();
        Iterator<ComponentCallbacks2C06230ui> it = this.treeNode.A3D().iterator();
        while (it.hasNext()) {
            it.next().resumeRequests();
        }
    }

    @NonNull
    public synchronized ComponentCallbacks2C06230ui setDefaultRequestOptions(@NonNull C05510rc c05510rc) {
        setRequestOptions(c05510rc);
        return this;
    }

    public synchronized void setRequestOptions(@NonNull C05510rc c05510rc) {
        C05510rc mo0clone = c05510rc.mo0clone();
        mo0clone.autoClone();
        this.requestOptions = mo0clone;
    }

    public synchronized String toString() {
        StringBuilder A0g;
        A0g = AnonymousClass001.A0g();
        A0g.append(super.toString());
        A0g.append("{tracker=");
        A0g.append(this.requestTracker);
        A0g.append(", treeNode=");
        A0g.append(this.treeNode);
        A0g.append("}");
        return A0g.toString();
    }

    public synchronized void track(@NonNull C0rZ<?> c0rZ, @NonNull InterfaceC02350Kt interfaceC02350Kt) {
        this.targetTracker.A00.add(c0rZ);
        C02230Kg c02230Kg = this.requestTracker;
        c02230Kg.A02.add(interfaceC02350Kt);
        if (c02230Kg.A00) {
            interfaceC02350Kt.clear();
            c02230Kg.A01.add(interfaceC02350Kt);
        } else {
            interfaceC02350Kt.A1J();
        }
    }

    public synchronized boolean untrack(@NonNull C0rZ<?> c0rZ) {
        boolean z;
        InterfaceC02350Kt request = c0rZ.getRequest();
        z = true;
        if (request != null) {
            C02230Kg c02230Kg = this.requestTracker;
            boolean remove = c02230Kg.A02.remove(request);
            if (c02230Kg.A01.remove(request) || remove) {
                request.clear();
                this.targetTracker.A00.remove(c0rZ);
                c0rZ.setRequest(null);
            } else {
                z = false;
            }
        }
        return z;
    }

    static {
        C05510rc decodeTypeOf = C05510rc.decodeTypeOf(Bitmap.class);
        decodeTypeOf.isLocked = true;
        DECODE_TYPE_BITMAP = decodeTypeOf;
        C05510rc decodeTypeOf2 = C05510rc.decodeTypeOf(C05650rw.class);
        decodeTypeOf2.isLocked = true;
        DECODE_TYPE_GIF = decodeTypeOf2;
        DOWNLOAD_ONLY_OPTIONS = C05510rc.diskCacheStrategyOf(C0J2.A01).priority(C0Hw.LOW).skipMemoryCache(true);
    }

    public ComponentCallbacks2C06230ui(@NonNull ComponentCallbacks2C01670Ho componentCallbacks2C01670Ho, @NonNull InterfaceC02170Ka interfaceC02170Ka, @NonNull InterfaceC02220Kf interfaceC02220Kf, @NonNull Context context) {
        this(componentCallbacks2C01670Ho, interfaceC02170Ka, interfaceC02220Kf, new C02230Kg(), componentCallbacks2C01670Ho.A05, context);
    }

    public static C06250uk A00(ComponentCallbacks2C06230ui componentCallbacks2C06230ui) {
        return componentCallbacks2C06230ui.as(Drawable.class);
    }

    public ComponentCallbacks2C06230ui addDefaultRequestListener(InterfaceC02390Kx<Object> interfaceC02390Kx) {
        this.defaultRequestListeners.add(interfaceC02390Kx);
        return this;
    }

    @NonNull
    @CheckResult
    public <ResourceType> C06250uk<ResourceType> as(@NonNull Class<ResourceType> cls) {
        return new C06250uk<>(this.glide, this, cls, this.context);
    }

    @NonNull
    @CheckResult
    public C06250uk<Bitmap> asBitmap() {
        return as(Bitmap.class).apply((C0Ks<?>) DECODE_TYPE_BITMAP);
    }

    @NonNull
    @CheckResult
    public C06250uk<File> asFile() {
        return as(File.class).apply((C0Ks<?>) C05510rc.skipMemoryCacheOf(true));
    }

    @NonNull
    @CheckResult
    public C06250uk<C05650rw> asGif() {
        return as(C05650rw.class).apply((C0Ks<?>) DECODE_TYPE_GIF);
    }

    public void clear(@NonNull final View view) {
        untrackOrDelegate(new C0LA<View, Object>(view) { // from class: X.08j
            @Override // kotlin.C0rZ
            public final void onLoadFailed(@Nullable Drawable drawable) {
            }

            @Override // kotlin.C0rZ
            public final void onResourceReady(@NonNull Object obj, @Nullable C0LB<? super Object> c0lb) {
            }
        });
    }

    @NonNull
    @CheckResult
    public C06250uk<File> downloadOnly() {
        return as(File.class).apply((C0Ks<?>) DOWNLOAD_ONLY_OPTIONS);
    }

    @NonNull
    public <T> C0I1<?, T> getDefaultTransitionOptions(Class<T> cls) {
        Map<Class<?>, C0I1<?, ?>> map = this.glide.A00.A06;
        C0I1<?, T> c0i1 = (C0I1) map.get(cls);
        if (c0i1 != null) {
            return c0i1;
        }
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            if (((Class) A0w.getKey()).isAssignableFrom(cls)) {
                c0i1 = (C0I1) A0w.getValue();
            }
        }
        return c0i1 == null ? (C0I1<?, T>) C01690Hq.A09 : c0i1;
    }

    @Override // android.content.ComponentCallbacks2
    public void onTrimMemory(int i) {
        if (i == 60 && this.pauseAllRequestsOnTrimMemoryModerate) {
            pauseAllRequestsRecursive();
        }
    }

    private void untrackOrDelegate(@NonNull C0rZ<?> c0rZ) {
        boolean untrack = untrack(c0rZ);
        InterfaceC02350Kt request = c0rZ.getRequest();
        if (untrack) {
            return;
        }
        List<ComponentCallbacks2C06230ui> list = this.glide.A07;
        synchronized (list) {
            Iterator<ComponentCallbacks2C06230ui> it = list.iterator();
            while (it.hasNext()) {
                if (it.next().untrack(c0rZ)) {
                    return;
                }
            }
            if (request != null) {
                c0rZ.setRequest(null);
                request.clear();
            }
        }
    }

    @NonNull
    @CheckResult
    public C06250uk<Drawable> asDrawable() {
        return A00(this);
    }

    @NonNull
    @CheckResult
    public C06250uk<File> download(@Nullable Object obj) {
        C06250uk<File> downloadOnly = downloadOnly();
        downloadOnly.load(obj);
        return downloadOnly;
    }

    public List<InterfaceC02390Kx<Object>> getDefaultRequestListeners() {
        return this.defaultRequestListeners;
    }

    public void setPauseAllRequestsOnTrimMemoryModerate(boolean z) {
        this.pauseAllRequestsOnTrimMemoryModerate = z;
    }

    @Override // 
    @NonNull
    @CheckResult
    /* renamed from: load, reason: merged with bridge method [inline-methods] */
    public C06250uk<Drawable> mo1load(@Nullable Bitmap bitmap) {
        return A00(this).mo10load(bitmap);
    }

    @Override // 
    @NonNull
    @CheckResult
    /* renamed from: load, reason: merged with bridge method [inline-methods] */
    public C06250uk<Drawable> mo2load(@Nullable Drawable drawable) {
        return A00(this).mo11load(drawable);
    }

    @Override // 
    @NonNull
    @CheckResult
    /* renamed from: load, reason: merged with bridge method [inline-methods] */
    public C06250uk<Drawable> mo3load(@Nullable Uri uri) {
        C06250uk<Drawable> A00 = A00(this);
        A00.load(uri);
        return A00;
    }

    @Override // 
    @NonNull
    @CheckResult
    /* renamed from: load, reason: merged with bridge method [inline-methods] */
    public C06250uk<Drawable> mo4load(@Nullable File file) {
        C06250uk<Drawable> A00 = A00(this);
        A00.load(file);
        return A00;
    }

    @Override // 
    @NonNull
    @CheckResult
    /* renamed from: load, reason: merged with bridge method [inline-methods] */
    public C06250uk<Drawable> mo5load(@Nullable @DrawableRes @RawRes Integer num) {
        return A00(this).mo14load(num);
    }

    @Override // 
    @NonNull
    @CheckResult
    /* renamed from: load, reason: merged with bridge method [inline-methods] */
    public C06250uk<Drawable> mo6load(@Nullable Object obj) {
        C06250uk<Drawable> A00 = A00(this);
        A00.load(obj);
        return A00;
    }

    @Override // 
    @NonNull
    @CheckResult
    /* renamed from: load, reason: merged with bridge method [inline-methods] */
    public C06250uk<Drawable> mo7load(@Nullable String str) {
        C06250uk<Drawable> A00 = A00(this);
        A00.load(str);
        return A00;
    }

    @Override // 
    @CheckResult
    @java.lang.Deprecated
    /* renamed from: load, reason: merged with bridge method [inline-methods] */
    public C06250uk<Drawable> mo8load(@Nullable URL url) {
        C06250uk<Drawable> A00 = A00(this);
        A00.load(url);
        return A00;
    }

    @Override // 
    @NonNull
    @CheckResult
    /* renamed from: load, reason: merged with bridge method [inline-methods] */
    public C06250uk<Drawable> mo9load(@Nullable byte[] bArr) {
        return A00(this).mo18load(bArr);
    }

    public void clear(@Nullable C0rZ<?> c0rZ) {
        if (c0rZ != null) {
            untrackOrDelegate(c0rZ);
        }
    }

    public ComponentCallbacks2C06230ui(ComponentCallbacks2C01670Ho componentCallbacks2C01670Ho, InterfaceC02170Ka interfaceC02170Ka, InterfaceC02220Kf interfaceC02220Kf, C02230Kg c02230Kg, C0KY c0ky, Context context) {
        C0rm c0rm;
        C05510rc c05510rc;
        this.targetTracker = new C0rg();
        Runnable runnable = new Runnable() { // from class: X.0I0
            public static final String __redex_internal_original_name = "RequestManager$1";

            @Override // java.lang.Runnable
            public final void run() {
                ComponentCallbacks2C06230ui componentCallbacks2C06230ui = ComponentCallbacks2C06230ui.this;
                componentCallbacks2C06230ui.lifecycle.A1C(componentCallbacks2C06230ui);
            }
        };
        this.addSelfToLifecycle = runnable;
        Handler handler = new Handler(Looper.getMainLooper());
        this.mainHandler = handler;
        this.glide = componentCallbacks2C01670Ho;
        this.lifecycle = interfaceC02170Ka;
        this.treeNode = interfaceC02220Kf;
        this.requestTracker = c02230Kg;
        this.context = context;
        Context applicationContext = context.getApplicationContext();
        C06240uj c06240uj = new C06240uj(this, c02230Kg);
        if (C05W.checkSelfPermission(applicationContext, "android.permission.ACCESS_NETWORK_STATE") == 0) {
            c0rm = new C0Lg(applicationContext, c06240uj);
        } else {
            c0rm = new C0rm() { // from class: X.0Le
                @Override // kotlin.InterfaceC02180Kb
                public final void onDestroy() {
                }

                @Override // kotlin.InterfaceC02180Kb
                public final void onStart() {
                }

                @Override // kotlin.InterfaceC02180Kb
                public final void onStop() {
                }
            };
        }
        this.connectivityMonitor = c0rm;
        if (!AnonymousClass001.A1Z(Looper.myLooper(), Looper.getMainLooper())) {
            handler.post(runnable);
        } else {
            interfaceC02170Ka.A1C(this);
        }
        interfaceC02170Ka.A1C(c0rm);
        C01690Hq c01690Hq = componentCallbacks2C01670Ho.A00;
        this.defaultRequestListeners = new CopyOnWriteArrayList<>(c01690Hq.A05);
        synchronized (c01690Hq) {
            c05510rc = c01690Hq.A00;
            if (c05510rc == null) {
                c05510rc = new C05510rc();
                c05510rc.isLocked = true;
                c01690Hq.A00 = c05510rc;
            }
        }
        setRequestOptions(c05510rc);
        List<ComponentCallbacks2C06230ui> list = componentCallbacks2C01670Ho.A07;
        synchronized (list) {
            if (!list.contains(this)) {
                list.add(this);
            } else {
                throw AnonymousClass001.A0N("Cannot register already registered manager");
            }
        }
    }
}
