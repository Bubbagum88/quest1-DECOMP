package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import androidx.annotation.CheckResult;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.bumptech.glide.request.FutureTarget;
import com.oculus.qplclient.Utils;
import java.io.File;
import java.net.URL;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.Executor;

/* JADX WARN: Unexpected interfaces in signature: [com.bumptech.glide.ModelTypes<X.0uk<TranscodeType>>] */
/* renamed from: X.0uk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C06250uk<TranscodeType> extends C0Ks<C06250uk<TranscodeType>> implements Cloneable {
    public static final C05510rc DOWNLOAD_ONLY_OPTIONS = new C05510rc().diskCacheStrategy(C0J2.A01).priority(C0Hw.LOW).skipMemoryCache(true);
    public final Context context;

    @Nullable
    public C06250uk<TranscodeType> errorBuilder;
    public final ComponentCallbacks2C01670Ho glide;
    public final C01690Hq glideContext;
    public boolean isDefaultTransitionOptionsSet;
    public boolean isModelSet;
    public boolean isThumbnailBuilt;

    @Nullable
    public Object model;

    @Nullable
    public List<InterfaceC02390Kx<TranscodeType>> requestListeners;
    public final ComponentCallbacks2C06230ui requestManager;

    @Nullable
    public Float thumbSizeMultiplier;

    @Nullable
    public C06250uk<TranscodeType> thumbnailBuilder;
    public final Class<TranscodeType> transcodeClass;

    @NonNull
    public C0I1<?, ? super TranscodeType> transitionOptions;

    @NonNull
    @CheckResult
    public C06250uk<TranscodeType> listener(@Nullable InterfaceC02390Kx<TranscodeType> interfaceC02390Kx) {
        this.requestListeners = null;
        addListener(interfaceC02390Kx);
        return this;
    }

    @NonNull
    @CheckResult
    public C06250uk<TranscodeType> thumbnail(float f) {
        if (f < Utils.MEMORY_PRESSURE_0 || f > 1.0f) {
            throw AnonymousClass001.A0M("sizeMultiplier must be between 0 and 1");
        }
        this.thumbSizeMultiplier = Float.valueOf(f);
        return this;
    }

    private InterfaceC02350Kt buildRequest(C0rZ<TranscodeType> c0rZ, @Nullable InterfaceC02390Kx<TranscodeType> interfaceC02390Kx, C0Ks<?> c0Ks, Executor executor) {
        return buildRequestRecursive(new Object(), c0rZ, interfaceC02390Kx, null, this.transitionOptions, c0Ks.priority, c0Ks.overrideWidth, c0Ks.overrideHeight, c0Ks, executor);
    }

    private boolean isSkipMemoryCacheWithCompletePreviousRequest(C0Ks<?> c0Ks, InterfaceC02350Kt interfaceC02350Kt) {
        return !c0Ks.isCacheable && interfaceC02350Kt.isComplete();
    }

    @NonNull
    private C06250uk<TranscodeType> loadGeneric(@Nullable Object obj) {
        this.model = obj;
        this.isModelSet = true;
        return this;
    }

    private InterfaceC02350Kt obtainRequest(Object obj, C0rZ<TranscodeType> c0rZ, InterfaceC02390Kx<TranscodeType> interfaceC02390Kx, C0Ks<?> c0Ks, InterfaceC02370Kv interfaceC02370Kv, C0I1<?, ? super TranscodeType> c0i1, C0Hw c0Hw, int i, int i2, Executor executor) {
        Context context = this.context;
        C01690Hq c01690Hq = this.glideContext;
        Object obj2 = this.model;
        return new C05500rb(context, c01690Hq, c0Hw, c01690Hq.A03, c0Ks, interfaceC02370Kv, interfaceC02390Kx, c0rZ, c0i1.A00, this.transcodeClass, obj, obj2, this.requestListeners, executor, i, i2);
    }

    @NonNull
    @CheckResult
    public C06250uk<TranscodeType> addListener(@Nullable InterfaceC02390Kx<TranscodeType> interfaceC02390Kx) {
        if (interfaceC02390Kx != null) {
            List list = this.requestListeners;
            if (list == null) {
                list = AnonymousClass001.A0m();
                this.requestListeners = list;
            }
            list.add(interfaceC02390Kx);
        }
        return this;
    }

    @NonNull
    @CheckResult
    public C06250uk<File> getDownloadOnlyRequest() {
        return new C06250uk(File.class, this).apply((C0Ks<?>) DOWNLOAD_ONLY_OPTIONS);
    }

    @NonNull
    public C0rZ<TranscodeType> preload(int i, int i2) {
        C08E c08e = new C08E(this.requestManager, i, i2);
        into((C06250uk<TranscodeType>) c08e);
        return c08e;
    }

    @NonNull
    public FutureTarget<TranscodeType> submit(int i, int i2) {
        C08F c08f = new C08F(i, i2);
        into(c08f, c08f, C0LM.A00);
        return c08f;
    }

    @SuppressLint({"CheckResult"})
    public C06250uk(@NonNull ComponentCallbacks2C01670Ho componentCallbacks2C01670Ho, ComponentCallbacks2C06230ui componentCallbacks2C06230ui, Class<TranscodeType> cls, Context context) {
        this.isDefaultTransitionOptionsSet = true;
        this.glide = componentCallbacks2C01670Ho;
        this.requestManager = componentCallbacks2C06230ui;
        this.transcodeClass = cls;
        this.context = context;
        this.transitionOptions = componentCallbacks2C06230ui.getDefaultTransitionOptions(cls);
        this.glideContext = componentCallbacks2C01670Ho.A00;
        initRequestListeners(componentCallbacks2C06230ui.defaultRequestListeners);
        apply((C0Ks<?>) componentCallbacks2C06230ui.getDefaultRequestOptions());
    }

    @NonNull
    private C0Hw getThumbnailPriority(@NonNull C0Hw c0Hw) {
        switch (c0Hw) {
            case IMMEDIATE:
            case HIGH:
                return C0Hw.IMMEDIATE;
            case NORMAL:
                return C0Hw.HIGH;
            case LOW:
                return C0Hw.NORMAL;
            default:
                throw AnonymousClass001.A0M(AnonymousClass001.A0W(this.priority, AnonymousClass001.A0j("unknown priority: ")));
        }
    }

    @SuppressLint({"CheckResult"})
    private void initRequestListeners(List<InterfaceC02390Kx<Object>> list) {
        Iterator<InterfaceC02390Kx<Object>> it = list.iterator();
        while (it.hasNext()) {
            addListener((InterfaceC02390Kx) it.next());
        }
    }

    private <Y extends C0rZ<TranscodeType>> Y into(@NonNull Y y, @Nullable InterfaceC02390Kx<TranscodeType> interfaceC02390Kx, C0Ks<?> c0Ks, Executor executor) {
        C0LR.A01(y);
        if (!this.isModelSet) {
            throw AnonymousClass001.A0M("You must call #load() before calling #into()");
        }
        InterfaceC02350Kt buildRequest = buildRequest(y, interfaceC02390Kx, c0Ks, executor);
        InterfaceC02350Kt request = y.getRequest();
        if (!buildRequest.A5G(request) || isSkipMemoryCacheWithCompletePreviousRequest(c0Ks, request)) {
            this.requestManager.clear((C0rZ<?>) y);
            y.setRequest(buildRequest);
            this.requestManager.track(y, buildRequest);
            return y;
        }
        C0LR.A01(request);
        if (!request.isRunning()) {
            request.A1J();
        }
        return y;
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public C06250uk<TranscodeType> apply(@NonNull C0Ks<?> c0Ks) {
        C0LR.A01(c0Ks);
        return (C06250uk) super.apply(c0Ks);
    }

    @Override // kotlin.C0Ks
    @CheckResult
    /* renamed from: clone */
    public C06250uk<TranscodeType> mo0clone() {
        C06250uk<TranscodeType> c06250uk = (C06250uk) super.mo0clone();
        c06250uk.transitionOptions = (C0I1<?, ? super TranscodeType>) c06250uk.transitionOptions.clone();
        return c06250uk;
    }

    @CheckResult
    @java.lang.Deprecated
    public <Y extends C0rZ<File>> Y downloadOnly(@NonNull Y y) {
        getDownloadOnlyRequest().into((C06250uk<File>) y);
        return y;
    }

    @NonNull
    @CheckResult
    public C06250uk<TranscodeType> transition(@NonNull C0I1<?, ? super TranscodeType> c0i1) {
        C0LR.A01(c0i1);
        this.transitionOptions = c0i1;
        this.isDefaultTransitionOptionsSet = false;
        return this;
    }

    @NonNull
    public C06250uk<TranscodeType> error(@Nullable C06250uk<TranscodeType> c06250uk) {
        this.errorBuilder = c06250uk;
        return this;
    }

    private InterfaceC02350Kt buildRequestRecursive(Object obj, C0rZ<TranscodeType> c0rZ, @Nullable InterfaceC02390Kx<TranscodeType> interfaceC02390Kx, @Nullable InterfaceC02370Kv interfaceC02370Kv, C0I1<?, ? super TranscodeType> c0i1, C0Hw c0Hw, int i, int i2, C0Ks<?> c0Ks, Executor executor) {
        C0rd c0rd;
        InterfaceC02370Kv interfaceC02370Kv2 = interfaceC02370Kv;
        if (this.errorBuilder != null) {
            c0rd = new C0rd(interfaceC02370Kv2, obj);
            interfaceC02370Kv2 = c0rd;
        } else {
            c0rd = null;
        }
        InterfaceC02350Kt buildThumbnailRequestRecursive = buildThumbnailRequestRecursive(obj, c0rZ, interfaceC02390Kx, interfaceC02370Kv2, c0i1, c0Hw, i, i2, c0Ks, executor);
        if (c0rd == null) {
            return buildThumbnailRequestRecursive;
        }
        C06250uk<TranscodeType> c06250uk = this.errorBuilder;
        int i3 = c06250uk.overrideWidth;
        int i4 = c06250uk.overrideHeight;
        if (C0LU.A05(i, i2) && !c06250uk.isValidOverride()) {
            i3 = c0Ks.overrideWidth;
            i4 = c0Ks.overrideHeight;
        }
        InterfaceC02350Kt buildRequestRecursive = c06250uk.buildRequestRecursive(obj, c0rZ, interfaceC02390Kx, c0rd, c06250uk.transitionOptions, c06250uk.priority, i3, i4, c06250uk, executor);
        c0rd.A05 = buildThumbnailRequestRecursive;
        c0rd.A04 = buildRequestRecursive;
        return c0rd;
    }

    /* JADX WARN: Type inference failed for: r1v1, types: [X.0Ks] */
    private InterfaceC02350Kt buildThumbnailRequestRecursive(Object obj, C0rZ<TranscodeType> c0rZ, InterfaceC02390Kx<TranscodeType> interfaceC02390Kx, @Nullable InterfaceC02370Kv interfaceC02370Kv, C0I1<?, ? super TranscodeType> c0i1, C0Hw c0Hw, int i, int i2, C0Ks<?> c0Ks, Executor executor) {
        C05490ra c05490ra;
        InterfaceC02350Kt obtainRequest;
        InterfaceC02350Kt obtainRequest2;
        C0Hw thumbnailPriority;
        C06250uk<TranscodeType> c06250uk = this.thumbnailBuilder;
        if (c06250uk != null) {
            if (!this.isThumbnailBuilt) {
                C0I1<?, ? super TranscodeType> c0i12 = c06250uk.transitionOptions;
                if (c06250uk.isDefaultTransitionOptionsSet) {
                    c0i12 = c0i1;
                }
                if (AnonymousClass001.A1O(c06250uk.fields & 8)) {
                    thumbnailPriority = c06250uk.priority;
                } else {
                    thumbnailPriority = getThumbnailPriority(c0Hw);
                }
                C06250uk<TranscodeType> c06250uk2 = this.thumbnailBuilder;
                int i3 = c06250uk2.overrideWidth;
                int i4 = c06250uk2.overrideHeight;
                if (C0LU.A05(i, i2) && !c06250uk2.isValidOverride()) {
                    i3 = c0Ks.overrideWidth;
                    i4 = c0Ks.overrideHeight;
                }
                c05490ra = new C05490ra(interfaceC02370Kv, obj);
                obtainRequest = obtainRequest(obj, c0rZ, interfaceC02390Kx, c0Ks, c05490ra, c0i1, c0Hw, i, i2, executor);
                this.isThumbnailBuilt = true;
                C06250uk<TranscodeType> c06250uk3 = this.thumbnailBuilder;
                obtainRequest2 = c06250uk3.buildRequestRecursive(obj, c0rZ, interfaceC02390Kx, c05490ra, c0i12, thumbnailPriority, i3, i4, c06250uk3, executor);
                this.isThumbnailBuilt = false;
            } else {
                throw AnonymousClass001.A0N("You cannot use a request as both the main request and a thumbnail, consider using clone() on the request(s) passed to thumbnail()");
            }
        } else {
            if (this.thumbSizeMultiplier == null) {
                return obtainRequest(obj, c0rZ, interfaceC02390Kx, c0Ks, interfaceC02370Kv, c0i1, c0Hw, i, i2, executor);
            }
            c05490ra = new C05490ra(interfaceC02370Kv, obj);
            obtainRequest = obtainRequest(obj, c0rZ, interfaceC02390Kx, c0Ks, c05490ra, c0i1, c0Hw, i, i2, executor);
            obtainRequest2 = obtainRequest(obj, c0rZ, interfaceC02390Kx, c0Ks.mo0clone().sizeMultiplier(this.thumbSizeMultiplier.floatValue()), c05490ra, c0i1, getThumbnailPriority(c0Hw), i, i2, executor);
        }
        c05490ra.A05 = obtainRequest;
        c05490ra.A06 = obtainRequest2;
        return c05490ra;
    }

    @NonNull
    @CheckResult
    /* renamed from: load, reason: collision with other method in class */
    public /* bridge */ /* synthetic */ Object mo12load(@Nullable Uri uri) {
        load(uri);
        return this;
    }

    @NonNull
    @CheckResult
    /* renamed from: load, reason: collision with other method in class */
    public /* bridge */ /* synthetic */ Object mo13load(@Nullable File file) {
        load(file);
        return this;
    }

    @NonNull
    @CheckResult
    /* renamed from: load, reason: collision with other method in class */
    public /* bridge */ /* synthetic */ Object mo15load(@Nullable Object obj) {
        load(obj);
        return this;
    }

    @NonNull
    @CheckResult
    /* renamed from: load, reason: collision with other method in class */
    public /* bridge */ /* synthetic */ Object mo16load(@Nullable String str) {
        load(str);
        return this;
    }

    @CheckResult
    @java.lang.Deprecated
    /* renamed from: load, reason: collision with other method in class */
    public /* bridge */ /* synthetic */ Object mo17load(@Nullable URL url) {
        load(url);
        return this;
    }

    @NonNull
    @CheckResult
    public C06250uk<TranscodeType> load(@Nullable Uri uri) {
        loadGeneric(uri);
        return this;
    }

    @NonNull
    @CheckResult
    public C06250uk<TranscodeType> load(@Nullable File file) {
        loadGeneric(file);
        return this;
    }

    @NonNull
    @CheckResult
    public C06250uk<TranscodeType> load(@Nullable Object obj) {
        loadGeneric(obj);
        return this;
    }

    @NonNull
    @CheckResult
    public C06250uk<TranscodeType> load(@Nullable String str) {
        loadGeneric(str);
        return this;
    }

    @CheckResult
    @java.lang.Deprecated
    public C06250uk<TranscodeType> load(@Nullable URL url) {
        loadGeneric(url);
        return this;
    }

    @Override // 
    @NonNull
    @CheckResult
    /* renamed from: load, reason: merged with bridge method [inline-methods] */
    public C06250uk<TranscodeType> mo10load(@Nullable Bitmap bitmap) {
        loadGeneric(bitmap);
        return apply((C0Ks<?>) C05510rc.diskCacheStrategyOf(C0J2.A02));
    }

    @Override // 
    @NonNull
    @CheckResult
    /* renamed from: load, reason: merged with bridge method [inline-methods] */
    public C06250uk<TranscodeType> mo11load(@Nullable Drawable drawable) {
        loadGeneric(drawable);
        return apply((C0Ks<?>) C05510rc.diskCacheStrategyOf(C0J2.A02));
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0052  */
    @Override // 
    @androidx.annotation.NonNull
    @androidx.annotation.CheckResult
    /* renamed from: load, reason: merged with bridge method [inline-methods] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public kotlin.C06250uk<TranscodeType> mo14load(@androidx.annotation.Nullable @androidx.annotation.DrawableRes @androidx.annotation.RawRes java.lang.Integer r7) {
        /*
            r6 = this;
            r6.loadGeneric(r7)
            android.content.Context r4 = r6.context
            java.lang.String r5 = r4.getPackageName()
            java.util.concurrent.ConcurrentMap<java.lang.String, X.0IV> r3 = kotlin.C0LE.A00
            java.lang.Object r2 = r3.get(r5)
            X.0IV r2 = (kotlin.C0IV) r2
            if (r2 != 0) goto L53
            android.content.pm.PackageManager r2 = r4.getPackageManager()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L29
            java.lang.String r1 = r4.getPackageName()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L29
            r0 = 0
            android.content.pm.PackageInfo r0 = r2.getPackageInfo(r1, r0)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L29
            if (r0 == 0) goto L3d
            int r0 = r0.versionCode
            java.lang.String r0 = java.lang.String.valueOf(r0)
            goto L45
        L29:
            r2 = move-exception
            java.lang.String r0 = "Cannot resolve info for"
            java.lang.String r1 = r4.getPackageName()
            java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0i(r0)
            java.lang.String r1 = kotlin.AnonymousClass001.A0Z(r1, r0)
            java.lang.String r0 = "AppVersionSignature"
            android.util.Log.e(r0, r1, r2)
        L3d:
            java.util.UUID r0 = java.util.UUID.randomUUID()
            java.lang.String r0 = r0.toString()
        L45:
            X.0rU r2 = new X.0rU
            r2.<init>(r0)
            java.lang.Object r0 = r3.putIfAbsent(r5, r2)
            X.0IV r0 = (kotlin.C0IV) r0
            if (r0 == 0) goto L53
            r2 = r0
        L53:
            android.content.res.Resources r0 = r4.getResources()
            android.content.res.Configuration r0 = r0.getConfiguration()
            int r0 = r0.uiMode
            r1 = r0 & 48
            X.0rW r0 = new X.0rW
            r0.<init>(r2, r1)
            X.0rc r0 = kotlin.C05510rc.signatureOf(r0)
            X.0uk r0 = r6.apply(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06250uk.mo14load(java.lang.Integer):X.0uk");
    }

    @Override // 
    @NonNull
    @CheckResult
    /* renamed from: load, reason: merged with bridge method [inline-methods] */
    public C06250uk<TranscodeType> mo18load(@Nullable byte[] bArr) {
        loadGeneric(bArr);
        C06250uk<TranscodeType> c06250uk = this;
        if (!AnonymousClass001.A1O(this.fields & 4)) {
            c06250uk = apply((C0Ks<?>) C05510rc.diskCacheStrategyOf(C0J2.A02));
        }
        return !c06250uk.isSkipMemoryCacheSet() ? c06250uk.apply((C0Ks<?>) C05510rc.skipMemoryCacheOf(true)) : c06250uk;
    }

    @SuppressLint({"CheckResult"})
    public C06250uk(Class<TranscodeType> cls, C06250uk<?> c06250uk) {
        this(c06250uk.glide, c06250uk.requestManager, cls, c06250uk.context);
        this.model = c06250uk.model;
        this.isModelSet = c06250uk.isModelSet;
        apply((C0Ks<?>) c06250uk);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks apply(@NonNull C0Ks c0Ks) {
        return apply((C0Ks<?>) c0Ks);
    }

    @CheckResult
    @java.lang.Deprecated
    public FutureTarget<File> downloadOnly(int i, int i2) {
        return getDownloadOnlyRequest().submit(i, i2);
    }

    @NonNull
    public <Y extends C0rZ<TranscodeType>> Y into(@NonNull Y y, @Nullable InterfaceC02390Kx<TranscodeType> interfaceC02390Kx, Executor executor) {
        into(y, interfaceC02390Kx, this, executor);
        return y;
    }

    @NonNull
    public C0rZ<TranscodeType> preload() {
        return preload(Integer.MIN_VALUE, Integer.MIN_VALUE);
    }

    @NonNull
    public FutureTarget<TranscodeType> submit() {
        return submit(Integer.MIN_VALUE, Integer.MIN_VALUE);
    }

    @NonNull
    @CheckResult
    public C06250uk<TranscodeType> thumbnail(@Nullable C06250uk<TranscodeType>... c06250ukArr) {
        int length;
        C06250uk<TranscodeType> c06250uk = null;
        if (c06250ukArr != null && (length = c06250ukArr.length) != 0) {
            for (int i = length - 1; i >= 0; i--) {
                C06250uk<TranscodeType> c06250uk2 = c06250ukArr[i];
                if (c06250uk2 != null) {
                    if (c06250uk != null) {
                        c06250uk2.thumbnailBuilder = c06250uk;
                    }
                    c06250uk = c06250uk2;
                }
            }
        }
        this.thumbnailBuilder = c06250uk;
        return this;
    }

    @java.lang.Deprecated
    public FutureTarget<TranscodeType> into(int i, int i2) {
        return submit(i, i2);
    }

    @NonNull
    @CheckResult
    public C06250uk<TranscodeType> thumbnail(@Nullable C06250uk<TranscodeType> c06250uk) {
        this.thumbnailBuilder = c06250uk;
        return this;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0030  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x003c  */
    @androidx.annotation.NonNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public kotlin.C08C<android.widget.ImageView, TranscodeType> into(@androidx.annotation.NonNull final android.widget.ImageView r5) {
        /*
            r4 = this;
            kotlin.C0LU.A04()
            kotlin.C0LR.A01(r5)
            boolean r0 = r4.isTransformationSet()
            if (r0 != 0) goto L25
            boolean r0 = r4.isTransformationAllowed
            if (r0 == 0) goto L25
            android.widget.ImageView$ScaleType r0 = r5.getScaleType()
            if (r0 == 0) goto L25
            int[] r1 = kotlin.C0Hz.A00
            android.widget.ImageView$ScaleType r0 = r5.getScaleType()
            int r0 = r0.ordinal()
            r0 = r1[r0]
            switch(r0) {
                case 1: goto L4a;
                case 2: goto L53;
                case 3: goto L5c;
                case 4: goto L5c;
                case 5: goto L5c;
                case 6: goto L53;
                default: goto L25;
            }
        L25:
            r3 = r4
        L26:
            java.lang.Class<TranscodeType> r1 = r4.transcodeClass
            java.lang.Class<android.graphics.Bitmap> r0 = android.graphics.Bitmap.class
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L3c
            X.00P r2 = new X.00P
            r2.<init>(r5)
        L35:
            r1 = 0
            java.util.concurrent.Executor r0 = kotlin.C0LM.A01
            r4.into(r2, r1, r3, r0)
            return r2
        L3c:
            java.lang.Class<android.graphics.drawable.Drawable> r0 = android.graphics.drawable.Drawable.class
            boolean r0 = r0.isAssignableFrom(r1)
            if (r0 == 0) goto L65
            X.00O r2 = new X.00O
            r2.<init>(r5)
            goto L35
        L4a:
            X.0Ks r0 = r4.mo0clone()
            X.0Ks r3 = r0.optionalCenterCrop()
            goto L26
        L53:
            X.0Ks r0 = r4.mo0clone()
            X.0Ks r3 = r0.optionalCenterInside()
            goto L26
        L5c:
            X.0Ks r0 = r4.mo0clone()
            X.0Ks r3 = r0.optionalFitCenter()
            goto L26
        L65:
            java.lang.String r0 = "Unhandled class: "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0h(r1, r0)
            java.lang.String r0 = ", try .as*(Class).transcode(ResourceTranscoder)"
            java.lang.String r0 = kotlin.AnonymousClass001.A0Z(r0, r1)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06250uk.into(android.widget.ImageView):X.08C");
    }

    @NonNull
    public <Y extends C0rZ<TranscodeType>> Y into(@NonNull Y y) {
        into(y, null, C0LM.A01);
        return y;
    }
}
