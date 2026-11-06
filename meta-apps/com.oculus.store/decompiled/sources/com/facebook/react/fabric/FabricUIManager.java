package com.facebook.react.fabric;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC16150o7;
import X.AbstractC24881Fm;
import X.AbstractC25841Lg;
import X.AbstractC38901sV;
import X.AbstractC39571ts;
import X.AbstractC423221j;
import X.AbstractC424321u;
import X.AbstractC45092Dc;
import X.AbstractC46112Ji;
import X.AbstractC46662Lx;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass075;
import X.AnonymousClass208;
import X.AnonymousClass216;
import X.AnonymousClass226;
import X.AnonymousClass250;
import X.AnonymousClass255;
import X.C008103r;
import X.C015306t;
import X.C12060fs;
import X.C12780hR;
import X.C16160o9;
import X.C1FG;
import X.C1FR;
import X.C1G2;
import X.C1H9;
import X.C1HX;
import X.C1IG;
import X.C1VU;
import X.C21E;
import X.C21H;
import X.C21I;
import X.C21J;
import X.C21K;
import X.C21M;
import X.C21P;
import X.C21Y;
import X.C22M;
import X.C22P;
import X.C22Q;
import X.C22V;
import X.C22X;
import X.C23P;
import X.C23Y;
import X.C25531Jt;
import X.C2E5;
import X.C2Eu;
import X.C2GP;
import X.C38921sa;
import X.C38931sb;
import X.C423021h;
import X.C423121i;
import X.C423321k;
import X.C423421l;
import X.C423521m;
import X.C423821p;
import X.C425422j;
import X.C431324y;
import X.C45082Db;
import X.ComponentCallbacks2C15310mQ;
import X.EnumC38891sU;
import X.EnumC42011zs;
import X.InterfaceC16980pn;
import X.InterfaceC25191Hl;
import X.InterfaceC425522k;
import X.InterfaceC427323e;
import X.InterfaceC427423f;
import X.InterfaceC427523g;
import X.InterfaceC47702Qt;
import X.RunnableC15320mR;
import android.app.Activity;
import android.content.Context;
import android.content.res.AssetManager;
import android.content.res.Resources;
import android.graphics.Point;
import android.graphics.Rect;
import android.graphics.Shader;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.os.SystemClock;
import android.text.Layout;
import android.text.Spanned;
import android.text.TextPaint;
import android.util.DisplayMetrics;
import android.util.Pair;
import android.view.View;
import android.view.ViewParent;
import android.view.Window;
import android.widget.EditText;
import android.widget.ProgressBar;
import com.facebook.fresco.vito.rn.ReactVitoImageManager;
import com.facebook.react.bridge.NativeArray;
import com.facebook.react.bridge.NativeMap;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.bridge.ReactMarker;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.common.mapbuffer.ReadableMapBuffer;
import com.facebook.react.fabric.FabricUIManager;
import com.facebook.react.fabric.events.EventEmitterWrapper;
import com.facebook.react.fabric.events.FabricEventEmitter;
import com.facebook.react.fabric.mounting.mountitems.MountItem;
import com.facebook.react.modules.i18nmanager.I18nUtil;
import com.facebook.react.uimanager.ViewManager;
import com.facebook.react.views.progressbar.ReactProgressBarViewManager;
import com.facebook.react.views.switchview.ReactSwitchManager;
import com.facebook.react.views.text.PreparedLayout;
import java.io.IOException;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.Queue;
import java.util.Set;
import java.util.WeakHashMap;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.CopyOnWriteArrayList;
import java.util.concurrent.ExecutionException;
import org.json.JSONException;

/* loaded from: classes.dex */
public class FabricUIManager implements InterfaceC25191Hl {
    public static final InterfaceC427323e FABRIC_PERF_LOGGER = new InterfaceC427323e() { // from class: X.22l
    };
    public static final boolean IS_DEVELOPMENT_ENVIRONMENT = false;
    public static final String TAG = "FabricUIManager";
    public final C21E mBatchEventDispatchedListener;
    public FabricUIManagerBinding mBinding;
    public C38921sa mDevToolsReactPerfLogger;
    public final C21H mDispatchUIFrameCallback;
    public final AnonymousClass216 mEventDispatcher;
    public C16160o9 mInteropUIBlockListener;
    public final C21I mMountItemDispatcher;
    public final InterfaceC427423f mMountItemExecutor;
    public final C21M mMountingManager;
    public final AbstractC05910Op mReactApplicationContext;
    public final ComponentCallbacks2C15310mQ mViewManagerRegistry;
    public C21Y mViewTransitionSnapshotManager;
    public final C425422j mTextEffectRegistry = new C425422j();
    public final List<C22X> mListeners = new CopyOnWriteArrayList();
    public boolean mMountNotificationScheduled = false;
    public List<Integer> mSurfaceIdsWithPendingMountNotification = new ArrayList();
    public final Set<C008103r> mSynchronousEvents = new HashSet();
    public final ConcurrentLinkedQueue<Integer> mPendingReactRevisionMerges = new ConcurrentLinkedQueue<>();
    public volatile boolean mDestroyed = false;
    public volatile boolean mDriveCxxAnimations = false;
    public long mDispatchViewUpdatesTime = 0;
    public long mCommitStartTime = 0;
    public long mLayoutTime = 0;
    public long mFinishTransactionTime = 0;
    public long mFinishTransactionCPPTime = 0;
    public int mCurrentSynchronousCommitNumber = 10000;

    static {
        AbstractC38901sV.A00();
    }

    public FabricUIManager(AbstractC05910Op abstractC05910Op, ComponentCallbacks2C15310mQ componentCallbacks2C15310mQ, C21E c21e) {
        C22V c22v = new C22V(this);
        this.mMountItemExecutor = c22v;
        this.mDispatchUIFrameCallback = new C21H(abstractC05910Op, this);
        this.mReactApplicationContext = abstractC05910Op;
        C21M c21m = new C21M(c22v, componentCallbacks2C15310mQ);
        this.mMountingManager = c21m;
        this.mMountItemDispatcher = new C21I(new AnonymousClass226(this), c21m);
        this.mEventDispatcher = new AnonymousClass216(abstractC05910Op, new FabricEventEmitter(this));
        this.mBatchEventDispatchedListener = c21e;
        abstractC05910Op.A0C(this);
        this.mViewManagerRegistry = componentCallbacks2C15310mQ;
        abstractC05910Op.registerComponentCallbacks(componentCallbacks2C15310mQ);
    }

    public static final float A00(float f, float f2) {
        if (f == f2 || !Float.isInfinite(f2)) {
            return AbstractC46112Ji.A01(f2);
        }
        return Float.POSITIVE_INFINITY;
    }

    public static final Integer A01(float f, float f2) {
        return f == f2 ? C1VU.A01 : Float.isInfinite(f2) ? C1VU.A00 : C1VU.A0C;
    }

    private void captureViewSnapshot(final int i, final int i2) {
        final C21Y viewTransitionSnapshotManager = getViewTransitionSnapshotManager();
        AnonymousClass075.A00(new Runnable() { // from class: X.21X
            public static final String __redex_internal_original_name = "ViewTransitionSnapshotManager$captureViewSnapshot$1";

            /* JADX WARN: Removed duplicated region for block: B:43:0x00c1  */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() {
                /*
                    r15 = this;
                    X.21Y r9 = r1
                    X.21M r1 = r9.A03
                    int r0 = r2
                    X.21K r1 = r1.A00(r0)
                    if (r1 == 0) goto Lca
                    int r14 = r3
                    boolean r0 = r1.A08(r14)
                    if (r0 == 0) goto Lca
                    android.view.View r8 = r1.A04(r14)
                    int r0 = r8.getWidth()
                    if (r0 <= 0) goto Lca
                    int r0 = r8.getHeight()
                    if (r0 <= 0) goto Lca
                    X.2bS r0 = X.C1FG.A00
                    boolean r0 = r0.viewTransitionUseHardwareBitmapAndroid()
                    if (r0 == 0) goto Lc1
                    android.content.Context r1 = r8.getContext()
                    boolean r0 = r1 instanceof X.C1H7
                    if (r0 == 0) goto Lc1
                    X.1H7 r1 = (X.C1H7) r1
                    if (r1 == 0) goto Lc1
                    android.app.Activity r0 = r1.A00()
                    if (r0 == 0) goto Lc1
                    android.view.Window r2 = r0.getWindow()
                    if (r2 == 0) goto Lc1
                    r0 = 2
                    int[] r1 = new int[r0]
                    r8.getLocationInWindow(r1)
                    int r10 = r8.getWidth()
                    int r11 = r8.getHeight()
                    if (r10 <= 0) goto Lca
                    if (r11 <= 0) goto Lca
                    r7 = 0
                    r4 = r1[r7]
                    r0 = 1
                    r3 = r1[r0]
                    int r1 = r4 + r10
                    int r0 = r3 + r11
                    android.graphics.Rect r5 = new android.graphics.Rect
                    r5.<init>(r4, r3, r1, r0)
                    android.view.View r0 = r2.getDecorView()
                    int r6 = r0.getWidth()
                    android.view.View r0 = r2.getDecorView()
                    int r4 = r0.getHeight()
                    int r3 = r5.left
                    if (r3 >= r7) goto L7a
                    r3 = 0
                L7a:
                    int r0 = r5.top
                    if (r0 < r7) goto L7f
                    r7 = r0
                L7f:
                    int r0 = r5.right
                    if (r0 > r6) goto L84
                    r6 = r0
                L84:
                    int r0 = r5.bottom
                    if (r0 > r4) goto L89
                    r4 = r0
                L89:
                    android.graphics.Rect r1 = new android.graphics.Rect
                    r1.<init>(r3, r7, r6, r4)
                    boolean r0 = r1.isEmpty()
                    if (r0 != 0) goto Lca
                    int r4 = r1.width()
                    int r3 = r1.height()
                    android.graphics.Bitmap$Config r0 = android.graphics.Bitmap.Config.ARGB_8888
                    android.graphics.Bitmap r7 = android.graphics.Bitmap.createBitmap(r4, r3, r0)
                    int r12 = r1.left
                    int r0 = r5.left
                    int r12 = r12 - r0
                    int r13 = r1.top
                    int r0 = r5.top
                    int r13 = r13 - r0
                    X.21x r6 = new X.21x     // Catch: java.lang.IllegalArgumentException -> Lb7
                    r6.<init>()     // Catch: java.lang.IllegalArgumentException -> Lb7
                    android.os.Handler r0 = r9.A01     // Catch: java.lang.IllegalArgumentException -> Lb7
                    android.view.PixelCopy.request(r2, r1, r7, r6, r0)     // Catch: java.lang.IllegalArgumentException -> Lb7
                    return
                Lb7:
                    r7.recycle()
                    android.graphics.Bitmap r0 = X.C22D.A00(r8)
                    if (r0 == 0) goto Lca
                    goto Lc7
                Lc1:
                    android.graphics.Bitmap r0 = X.C22D.A00(r8)
                    if (r0 == 0) goto Lca
                Lc7:
                    X.C21Y.A00(r0, r9, r14)
                Lca:
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C21X.run():void");
            }
        });
    }

    private void clearPendingSnapshots() {
        final C21Y viewTransitionSnapshotManager = getViewTransitionSnapshotManager();
        AnonymousClass075.A00(new Runnable() { // from class: X.229
            public static final String __redex_internal_original_name = "ViewTransitionSnapshotManager$clearPendingSnapshots$1";

            @Override // java.lang.Runnable
            public final void run() {
                C21Y c21y = viewTransitionSnapshotManager;
                c21y.A05.clear();
                c21y.A04.clear();
                if (c21y.A00) {
                    c21y.A00 = false;
                    c21y.A02.removeUIManagerEventListener(c21y);
                }
            }
        });
    }

    private MountItem createIntBufferBatchMountItem(int i, int[] iArr, Object[] objArr, int i2) {
        if (iArr == null) {
            iArr = new int[0];
        }
        if (objArr == null) {
            objArr = new Object[0];
        }
        return new C21J(iArr, objArr, i, i2);
    }

    private void destroyUnmountedView(final int i, final int i2) {
        C21I c21i = this.mMountItemDispatcher;
        c21i.A07.add(new MountItem(i, i2) { // from class: X.22R
            public final int A00;
            public final int A01;

            {
                this.A01 = i;
                this.A00 = i2;
            }

            @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
            public final void execute(C21M c21m) {
                C12060fs.A0P(c21m, 0);
                C21K c21kA00 = c21m.A00(this.A01);
                if (c21kA00 != null) {
                    c21kA00.A05(this.A00);
                }
            }

            @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
            public final int getSurfaceId() {
                return this.A01;
            }
        });
        C21I.A01(c21i);
    }

    private long getEncodedScreenSizeWithoutVerticalInsets(int i) {
        Window window;
        View decorView;
        C431324y c431324yA00;
        C1H9 c1h9 = this.mMountingManager.A02("getEncodedScreenSizeWithoutVerticalInsets", i).A03;
        if (c1h9 == null) {
            AbstractC25841Lg.A0B(TAG, "Couldn't get context from SurfaceMountingManager for surfaceId %d", AnonymousClass001.A1Y(i));
            return 0L;
        }
        Activity activityA00 = c1h9.A00();
        if (activityA00 == null || (window = activityA00.getWindow()) == null || (decorView = window.getDecorView()) == null || (c431324yA00 = AnonymousClass250.A00(decorView)) == null) {
            return 0L;
        }
        AnonymousClass255 anonymousClass255A0O = c431324yA00.A00.A0O(131);
        C12060fs.A0L(anonymousClass255A0O);
        int i2 = anonymousClass255A0O.A03 + anonymousClass255A0O.A00;
        if (AbstractC24881Fm.A00 == null) {
            throw AnonymousClass000.A0Y("Required value was null.");
        }
        float fA00 = AbstractC46112Ji.A00(r2.widthPixels);
        return Float.floatToRawIntBits(AbstractC46112Ji.A00(r2.heightPixels - i2)) | (Float.floatToRawIntBits(fA00) << 32);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v2, types: [X.0o9, X.22X] */
    private C16160o9 getInteropUIBlockListener() {
        if (this.mInteropUIBlockListener == null) {
            ?? r0 = new C22X() { // from class: X.0o9
                public final List<InterfaceC427523g> A01 = AnonymousClass000.A0t();
                public final List<InterfaceC427523g> A00 = AnonymousClass000.A0t();

                @Override // X.C22X
                public final void A3u(FabricUIManager fabricUIManager) {
                    C12060fs.A0P(fabricUIManager, 0);
                    A3v(fabricUIManager);
                }

                @Override // X.C22X
                public final void A3v(FabricUIManager fabricUIManager) {
                    C12060fs.A0P(fabricUIManager, 0);
                    synchronized (this) {
                        List<InterfaceC427523g> list = this.A00;
                        if (list.isEmpty()) {
                            return;
                        }
                        List listA0F = AbstractC11420ej.A0F(list);
                        list.clear();
                        Iterator it = listA0F.iterator();
                        if (it.hasNext()) {
                            it.next();
                            throw AnonymousClass000.A0a("execute");
                        }
                    }
                }

                @Override // X.C22X
                public final void A3w() {
                }

                @Override // X.C22X
                public final void AOI(FabricUIManager fabricUIManager) {
                    C12060fs.A0P(fabricUIManager, 0);
                    synchronized (this) {
                        List<InterfaceC427523g> list = this.A01;
                        if (list.isEmpty()) {
                            return;
                        }
                        List listA0F = AbstractC11420ej.A0F(list);
                        list.clear();
                        Iterator it = listA0F.iterator();
                        if (it.hasNext()) {
                            it.next();
                            throw AnonymousClass000.A0a("execute");
                        }
                    }
                }
            };
            this.mInteropUIBlockListener = r0;
            addUIManagerEventListener(r0);
        }
        return this.mInteropUIBlockListener;
    }

    private synchronized C21Y getViewTransitionSnapshotManager() {
        C21Y c21y;
        c21y = this.mViewTransitionSnapshotManager;
        if (c21y == null) {
            c21y = new C21Y(this, this.mMountingManager);
            this.mViewTransitionSnapshotManager = c21y;
        }
        return c21y;
    }

    private boolean isOnMainThread() {
        return AnonymousClass075.A01();
    }

    public static /* synthetic */ void lambda$static$0(C38931sb c38931sb) {
        long jA00 = C38931sb.A00(EnumC38891sU.A0c, c38931sb) - C38931sb.A00(EnumC38891sU.A0d, c38931sb);
        long jA002 = C38931sb.A00(EnumC38891sU.A0j, c38931sb) - C38931sb.A00(EnumC38891sU.A0k, c38931sb);
        long jA003 = C38931sb.A00(EnumC38891sU.A0e, c38931sb) - C38931sb.A00(EnumC38891sU.A0f, c38931sb);
        long jA004 = C38931sb.A00(EnumC38891sU.A0g, c38931sb) - C38931sb.A00(EnumC38891sU.A0h, c38931sb);
        long jA005 = C38931sb.A00(EnumC38891sU.A0a, c38931sb) - C38931sb.A00(EnumC38891sU.A0b, c38931sb);
        C015306t c015306t = C38921sa.A03;
        c015306t.A01(jA00);
        C015306t c015306t2 = C38921sa.A05;
        c015306t2.A01(jA002);
        C015306t c015306t3 = C38921sa.A04;
        c015306t3.A01(jA003);
        C015306t c015306t4 = C38921sa.A06;
        c015306t4.A01(jA004);
        C015306t c015306t5 = C38921sa.A02;
        c015306t5.A01(jA005);
        c015306t.A00();
        c015306t2.A00();
        c015306t3.A00();
        c015306t4.A00();
        c015306t5.A00();
    }

    private NativeArray measureLines(ReadableMapBuffer readableMapBuffer, ReadableMapBuffer readableMapBuffer2, float f, float f2) {
        NativeModule nativeModuleA00 = this.mViewManagerRegistry.A00("RCTText");
        AssetManager assets = this.mReactApplicationContext.getAssets();
        int iA00 = AbstractC45092Dc.A00(this.mReactApplicationContext);
        float fA01 = AbstractC46112Ji.A01(f);
        float fA012 = AbstractC46112Ji.A01(f2);
        InterfaceC47702Qt interfaceC47702Qt = nativeModuleA00 instanceof InterfaceC47702Qt ? (InterfaceC47702Qt) nativeModuleA00 : null;
        C425422j c425422j = this.mTextEffectRegistry;
        C12060fs.A0U(assets, readableMapBuffer);
        C12060fs.A0P(readableMapBuffer2, 3);
        C45082Db c45082Db = C45082Db.A00;
        Integer num = C1VU.A01;
        Layout layoutA03 = C45082Db.A03(assets, readableMapBuffer, readableMapBuffer2, interfaceC47702Qt, c425422j, c45082Db, num, num, fA01, fA012, iA00);
        CharSequence text = layoutA03.getText();
        C12060fs.A0L(text);
        DisplayMetrics displayMetricsA00 = AbstractC24881Fm.A00();
        WritableNativeArray writableNativeArray = new WritableNativeArray();
        TextPaint textPaint = new TextPaint(layoutA03.getPaint());
        textPaint.setTextSize(textPaint.getTextSize() * 100.0f);
        textPaint.getTextBounds("T", 0, 1, AnonymousClass000.A0G());
        float fHeight = (r1.height() / 100.0f) / displayMetricsA00.density;
        textPaint.getTextBounds("x", 0, 1, AnonymousClass000.A0G());
        float fHeight2 = (r0.height() / 100.0f) / displayMetricsA00.density;
        int lineCount = layoutA03.getLineCount();
        for (int i = 0; i < lineCount; i++) {
            float lineWidth = (text.length() <= 0 || text.charAt(layoutA03.getLineEnd(i) - 1) != '\n') ? layoutA03.getLineWidth(i) : layoutA03.getLineMax(i);
            layoutA03.getLineBounds(i, AnonymousClass000.A0G());
            WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
            writableNativeMapA0Q.putDouble("x", layoutA03.getLineLeft(i) / displayMetricsA00.density);
            writableNativeMapA0Q.putDouble("y", r11.top / displayMetricsA00.density);
            writableNativeMapA0Q.putDouble("width", lineWidth / displayMetricsA00.density);
            writableNativeMapA0Q.putDouble("height", r11.height() / displayMetricsA00.density);
            writableNativeMapA0Q.putDouble("descender", layoutA03.getLineDescent(i) / displayMetricsA00.density);
            writableNativeMapA0Q.putDouble("ascender", (-layoutA03.getLineAscent(i)) / displayMetricsA00.density);
            writableNativeMapA0Q.putDouble("baseline", layoutA03.getLineBaseline(i) / displayMetricsA00.density);
            writableNativeMapA0Q.putDouble("capHeight", fHeight);
            writableNativeMapA0Q.putDouble("xHeight", fHeight2);
            writableNativeMapA0Q.putString("text", text.subSequence(layoutA03.getLineStart(i), layoutA03.getLineEnd(i)).toString());
            writableNativeArray.pushMap(writableNativeMapA0Q);
        }
        return writableNativeArray;
    }

    private void preallocateView(final int i, final int i2, final String str, Object obj, Object obj2, final boolean z) {
        C21K c21kA00;
        C21I c21i = this.mMountItemDispatcher;
        final ReadableMap readableMap = (ReadableMap) obj;
        final C22P c22p = (C22P) obj2;
        C12060fs.A0P(str, 2);
        C12060fs.A0P(readableMap, 3);
        MountItem mountItem = new MountItem(readableMap, c22p, str, i, i2, z) { // from class: X.21f
            public final int A00;
            public final int A01;
            public final ReadableMap A02;
            public final C22P A03;
            public final String A04;
            public final boolean A05;

            {
                this.A01 = i;
                this.A00 = i2;
                this.A02 = readableMap;
                this.A03 = c22p;
                this.A05 = z;
                String str2 = AbstractC24821En.A00.get(str);
                this.A04 = str2 == null ? str : str2;
            }

            @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
            public final void execute(C21M c21m) {
                C12060fs.A0P(c21m, 0);
                int i3 = this.A01;
                C21K c21kA002 = c21m.A00(i3);
                if (c21kA002 == null) {
                    AbstractC25841Lg.A05(FabricUIManager.TAG, AbstractC10410d4.A0K("Skipping View PreAllocation; no SurfaceMountingManager found for [", "]", i3));
                    return;
                }
                String str2 = this.A04;
                int i4 = this.A00;
                ReadableMap readableMap2 = this.A02;
                C22P c22p2 = this.A03;
                boolean z2 = this.A05;
                InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
                if (c21kA002.A0F || C21K.A00(c21kA002, i4) != null) {
                    return;
                }
                C21K.A01(readableMap2, null, c21kA002, c22p2, str2, i4, z2);
            }

            @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
            public final int getSurfaceId() {
                return this.A01;
            }

            public final String toString() {
                String string;
                StringBuilder sbA0o = AnonymousClass000.A0o("PreAllocateViewMountItem [");
                sbA0o.append(this.A00);
                sbA0o.append("] - component: ");
                sbA0o.append(this.A04);
                sbA0o.append(" surfaceId: ");
                sbA0o.append(this.A01);
                sbA0o.append(" isLayoutable: ");
                sbA0o.append(this.A05);
                if (FabricUIManager.IS_DEVELOPMENT_ENVIRONMENT) {
                    sbA0o.append(" props: ");
                    AnonymousClass001.A1L(sbA0o, this.A02);
                    sbA0o.append(" state: ");
                    C22P c22p2 = this.A03;
                    if (c22p2 == null || (string = c22p2.toString()) == null) {
                        string = "<null>";
                    }
                    sbA0o.append(string);
                }
                return sbA0o.toString();
            }
        };
        C21M c21m = c21i.A06;
        int surfaceId = mountItem.getSurfaceId();
        CopyOnWriteArrayList<Integer> copyOnWriteArrayList = c21m.A04;
        Integer numValueOf = Integer.valueOf(surfaceId);
        if (!copyOnWriteArrayList.contains(numValueOf) && ((c21kA00 = c21m.A00(surfaceId)) == null || !c21kA00.A0F)) {
            c21i.A08.add(mountItem);
            C21I.A01(c21i);
        } else if (IS_DEVELOPMENT_ENVIRONMENT) {
            AbstractC25841Lg.A0A("MountItemDispatcher", "Not queueing PreAllocateMountItem: surfaceId stopped: [%d] - %s", numValueOf, mountItem.toString());
        }
    }

    private void scheduleMountItem(MountItem mountItem, int i, long j, long j2, long j3, long j4, long j5, long j6, long j7, int i2, boolean z) {
        long jUptimeMillis = SystemClock.uptimeMillis();
        boolean z2 = mountItem instanceof C21J;
        boolean z3 = true;
        if (z2) {
            C21J c21j = (C21J) mountItem;
            AbstractC16150o7.A04(c21j, "BatchMountItem is null");
            z3 = !(c21j.A01 == 0);
        } else if (mountItem == null) {
            z3 = false;
        }
        Iterator<C22X> it = this.mListeners.iterator();
        while (it.hasNext()) {
            it.next().A3w();
        }
        if (z2) {
            this.mCommitStartTime = j;
            this.mLayoutTime = j5 - j4;
            this.mFinishTransactionCPPTime = j7 - j6;
            this.mFinishTransactionTime = jUptimeMillis - j6;
            this.mDispatchViewUpdatesTime = SystemClock.uptimeMillis();
        }
        if (z3) {
            AbstractC16150o7.A04(mountItem, "MountItem is null");
            if (z) {
                mountItem.execute(this.mMountingManager);
            } else {
                C21I c21i = this.mMountItemDispatcher;
                C12060fs.A0P(mountItem, 0);
                c21i.A07.add(mountItem);
                C21I.A01(c21i);
                if (AnonymousClass075.A01()) {
                    AbstractC05910Op abstractC05910Op = this.mReactApplicationContext;
                    C12060fs.A0P(abstractC05910Op, 0);
                    C1IG c1hx = abstractC05910Op.A00;
                    if (c1hx == null) {
                        c1hx = new C1HX(abstractC05910Op);
                        abstractC05910Op.A00 = c1hx;
                    }
                    try {
                        this.mMountItemDispatcher.A04();
                    } catch (RuntimeException e) {
                        c1hx.AAf(e);
                    }
                }
            }
        }
        if (z2) {
            ReactMarker.logFabricMarker(EnumC38891sU.A0d, null, i, j);
            ReactMarker.logFabricMarker(EnumC38891sU.A0h, null, i, j6);
            ReactMarker.logFabricMarker(EnumC38891sU.A0g, null, i, j7);
            ReactMarker.logFabricMarker(EnumC38891sU.A0f, null, i, j2);
            ReactMarker.logFabricMarker(EnumC38891sU.A0e, null, i, j3);
            ReactMarker.logFabricMarker(EnumC38891sU.A0k, null, i, j4);
            ReactMarker.logFabricMarker(EnumC38891sU.A0j, null, i, j5);
            ReactMarker.logFabricMarker(EnumC38891sU.A0i, null, i, j5, i2);
            ReactMarker.logFabricMarker(EnumC38891sU.A0c, null, i);
        }
    }

    private void scheduleReactRevisionMerge(int i) {
        if (!AnonymousClass075.A01()) {
            AnonymousClass000.A1R(this.mPendingReactRevisionMerges, i);
            return;
        }
        FabricUIManagerBinding fabricUIManagerBinding = this.mBinding;
        if (fabricUIManagerBinding != null) {
            fabricUIManagerBinding.mergeReactRevision(i);
        }
    }

    private void setViewSnapshot(final int i, final int i2, int i3) {
        final C21Y viewTransitionSnapshotManager = getViewTransitionSnapshotManager();
        AnonymousClass075.A00(new Runnable() { // from class: X.223
            public static final String __redex_internal_original_name = "ViewTransitionSnapshotManager$setViewSnapshot$1";

            @Override // java.lang.Runnable
            public final void run() {
                C21Y c21y = viewTransitionSnapshotManager;
                LinkedHashMap<Integer, Integer> linkedHashMap = c21y.A04;
                Integer numValueOf = Integer.valueOf(i);
                AnonymousClass001.A1D(numValueOf, linkedHashMap, i2);
                if (!c21y.A05.containsKey(numValueOf) || c21y.A00) {
                    return;
                }
                c21y.A00 = true;
                c21y.A02.addUIManagerEventListener(c21y);
            }
        });
    }

    private void synchronouslyUpdateViewBatch(int[] iArr, double[] dArr, Object[] objArr) {
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        int i = this.mCurrentSynchronousCommitNumber;
        this.mCurrentSynchronousCommitNumber = i + 1;
        ReactMarker.logFabricMarker(EnumC38891sU.A0m, null, i);
        C1FG.A00.enableFabricLogs();
        new C2Eu(this.mMountItemDispatcher, dArr, iArr, objArr).execute(this.mMountingManager);
        ReactMarker.logFabricMarker(EnumC38891sU.A0l, null, i);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Deprecated
    public <T extends View> int addRootView(T t, WritableMap writableMap) {
        ReactSoftExceptionLogger.A00(TAG, new C25531Jt("Do not call addRootView in Fabric; it is unsupported. Use ReactHost.createSurface(...) and ReactSurface.start() instead."));
        InterfaceC425522k interfaceC425522k = (InterfaceC425522k) t;
        int i = ((C21P) interfaceC425522k).A01;
        this.mMountingManager.A04(t, new C1H9(t.getContext(), this.mReactApplicationContext, interfaceC425522k.getSurfaceID(), i), i);
        String jSModuleName = interfaceC425522k.getJSModuleName();
        C1FG.A00.enableFabricLogs();
        AbstractC16150o7.A04(this.mBinding, "Binding in FabricUIManager is null");
        this.mBinding.startSurface(i, jSModuleName, (NativeMap) writableMap);
        return i;
    }

    public void addUIBlock(InterfaceC427523g interfaceC427523g) {
        C1G2.A01();
    }

    public void addUIManagerEventListener(C22X c22x) {
        this.mListeners.add(c22x);
    }

    public void attachRootView(SurfaceHandlerBinding surfaceHandlerBinding, View view) {
        this.mMountingManager.A02("attachView", surfaceHandlerBinding.getSurfaceId()).A07(view, new C1H9(view.getContext(), this.mReactApplicationContext, surfaceHandlerBinding.getModuleName(), surfaceHandlerBinding.getSurfaceId()));
        surfaceHandlerBinding.setMountable(true);
    }

    public void clearJSResponder() {
        C21I c21i = this.mMountItemDispatcher;
        c21i.A07.add(new MountItem() { // from class: X.22C
            @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
            public final void execute(C21M c21m) {
                C425022d c425022d = c21m.A02;
                c425022d.A01 = -1;
                ViewParent viewParent = c425022d.A00;
                if (viewParent != null) {
                    viewParent.requestDisallowInterceptTouchEvent(false);
                }
                c425022d.A00 = null;
            }

            @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
            public final int getSurfaceId() {
                return -1;
            }

            public final String toString() {
                return "CLEAR_JS_RESPONDER";
            }
        });
        C21I.A01(c21i);
    }

    public C23P createDispatchCommandMountItemForInterop(int i, int i2, String str, ReadableArray readableArray) throws NumberFormatException {
        try {
            int i3 = Integer.parseInt(str);
            C12060fs.A0P(readableArray, 3);
            return new C423521m(i, i2, i3, readableArray);
        } catch (NumberFormatException unused) {
            C12060fs.A0P(str, 2);
            C12060fs.A0P(readableArray, 3);
            return new C423421l(i, i2, str, readableArray);
        }
    }

    @Deprecated
    public void dispatchCommand(int i, int i2, ReadableArray readableArray) {
        throw AnonymousClass000.A0q("dispatchCommand called without surfaceId - Fabric dispatchCommand must be called through Fabric JSI API");
    }

    public void experimental_prefetchResources(final int i, final String str, final ReadableMapBuffer readableMapBuffer) {
        C21I c21i = this.mMountItemDispatcher;
        c21i.A07.add(new MountItem(i, str, readableMapBuffer) { // from class: X.21t
            public final int A00;
            public final ReadableMapBuffer A01;
            public final String A02;

            {
                C12060fs.A0V(str, readableMapBuffer);
                this.A00 = i;
                this.A02 = str;
                this.A01 = readableMapBuffer;
            }

            /* JADX WARN: Multi-variable type inference failed */
            @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
            public final void execute(C21M c21m) throws Resources.NotFoundException {
                Drawable drawable;
                C2A4 c2a4;
                C28W c28w;
                Uri uri;
                C12060fs.A0P(c21m, 0);
                int i2 = this.A00;
                C21K c21kA00 = c21m.A00(i2);
                if (c21kA00 != null) {
                    String str2 = this.A02;
                    ReadableMapBuffer readableMapBuffer2 = this.A01;
                    if (c21kA00.A0F) {
                        return;
                    }
                    ViewManager<?, ?> viewManagerA00 = c21kA00.A08.A00(str2);
                    C1H9 c1h9 = c21kA00.A03;
                    if (c1h9 == null) {
                        throw AnonymousClass001.A0W();
                    }
                    if (viewManagerA00 instanceof ReactVitoImageManager) {
                        C12060fs.A0P(readableMapBuffer2, 2);
                        C16550or c16550or = ((ReactVitoImageManager) viewManagerA00).A03;
                        if (c16550or != null) {
                            List<InterfaceC441529l> mapBufferList = readableMapBuffer2.getMapBufferList(0);
                            int size = mapBufferList.size();
                            for (int i3 = 0; i3 < size; i3++) {
                                InterfaceC441529l interfaceC441529l = mapBufferList.get(i3);
                                C12060fs.A0P(interfaceC441529l, 0);
                                String string = interfaceC441529l.getString(0);
                                String string2 = interfaceC441529l.getString(1);
                                int i4 = interfaceC441529l.getInt(2);
                                String str3 = i4 != 0 ? i4 != 1 ? i4 != 2 ? i4 != 3 ? i4 != 4 ? "none" : "repeat" : "center" : "stretch" : "contain" : "cover";
                                EnumC441629m enumC441629mA02 = ReactVitoImageManager.A02(interfaceC441529l.getString(3));
                                float f = (float) interfaceC441529l.getDouble(4);
                                int i5 = interfaceC441529l.getInt(5);
                                int i6 = interfaceC441529l.getInt(6);
                                float f2 = (float) interfaceC441529l.getDouble(7);
                                boolean z = interfaceC441529l.getBoolean(8);
                                Integer numValueOf = interfaceC441529l.contains(9) ? Integer.valueOf(interfaceC441529l.getInt(9)) : null;
                                Integer numValueOf2 = interfaceC441529l.contains(10) ? Integer.valueOf(interfaceC441529l.getInt(10)) : null;
                                int i7 = interfaceC441529l.getInt(11);
                                boolean z2 = interfaceC441529l.getBoolean(12);
                                String string3 = interfaceC441529l.getString(13);
                                String string4 = interfaceC441529l.getString(14);
                                int i8 = interfaceC441529l.getInt(15);
                                int i9 = interfaceC441529l.getInt(16);
                                int i10 = interfaceC441529l.getInt(17);
                                C2A3 c2a3A00 = AbstractC44332Ae.A00(interfaceC441529l.contains(18) ? interfaceC441529l.getString(18) : null);
                                C15960nk c15960nk = new C15960nk(c1h9, C2A3.A02, string, i5, i6);
                                C2DS c2dsA00 = AbstractC08170Xp.A00(c15960nk.A02);
                                if (c2a3A00 != C2A3.A04) {
                                    int iA00 = C14860lV.A00(c1h9, string2);
                                    C2TF c2tfA01 = ReactVitoImageManager.A01(str3);
                                    if (AbstractC11310eY.A0A(string3)) {
                                        drawable = null;
                                    } else {
                                        int iA002 = C14860lV.A00(c1h9, string3);
                                        if (iA002 > 0) {
                                            drawable = c1h9.getResources().getDrawable(iA002, null);
                                            if (drawable != null) {
                                                RunnableC441129h runnableC441129h = new RunnableC441129h(drawable);
                                                runnableC441129h.A00 = 0.0f;
                                                runnableC441129h.A03 = false;
                                                runnableC441129h.A01 = 1000;
                                                runnableC441129h.A02 = true;
                                                drawable = runnableC441129h;
                                            }
                                        } else {
                                            drawable = null;
                                        }
                                    }
                                    Shader.TileMode tileModeA00 = ReactVitoImageManager.A00(str3);
                                    if (z) {
                                        Throwable th = C2A5.A00;
                                        c2a4 = new C2A4(C1HA.A04(c1h9), c15960nk, i2, i8);
                                    } else {
                                        c2a4 = null;
                                    }
                                    C29H c29h = new C29H(C29G.A00.A01(tileModeA00, drawable, c2tfA01, new C29H(new C29I(C29H.A0e)), c2a4, C07E.A03, enumC441629mA02, c15960nk, Boolean.valueOf(z2), numValueOf, numValueOf2, f2, f, iA00, i9, i10, i7));
                                    Rect rect = new Rect(0, 0, i9, i10);
                                    c16550or.A01.A8Z(c1h9.A02, string4);
                                    C29K c29kA01 = C2BM.A01();
                                    Resources resources = c1h9.getResources();
                                    C12060fs.A0L(resources);
                                    C440829d c440829dA00 = c29kA01.A00(resources, rect, null, c29h, c2dsA00);
                                    if (c2a3A00 == C2A3.A05) {
                                        C29K c29kA012 = C2BM.A01();
                                        C437627t c437627t = c440829dA00.A05;
                                        if (c437627t != null && (uri = c437627t.A04) != null) {
                                            c29kA012.A01.A04(uri);
                                        }
                                    }
                                    synchronized (C2BM.class) {
                                        C2AU.A01.A8v();
                                    }
                                    C28W c28w2 = C2BG.A00;
                                    C27X c27x = new C27X(i2, i8);
                                    C16530op c16530op = c16550or.A00;
                                    C12230gM c12230gM = (C12230gM) c16530op.get(c27x);
                                    if (c12230gM != null && (c28w = (C28W) c12230gM.second) != null) {
                                        c28w.A0E();
                                    }
                                    c16530op.put(c27x, C12230gM.A04(c440829dA00, c28w2));
                                }
                            }
                        }
                    }
                }
            }

            @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
            public final int getSurfaceId() {
                return this.A00;
            }

            public final String toString() {
                return "PrefetchResourcesMountItem";
            }
        });
        C21I.A01(c21i);
    }

    public Integer findNextFocusableElement(int i, int i2, int i3) {
        FabricUIManagerBinding fabricUIManagerBinding = this.mBinding;
        if (fabricUIManagerBinding == null) {
            return null;
        }
        int i4 = 1;
        if (i3 == 1) {
            i4 = 5;
        } else if (i3 == 2) {
            i4 = 4;
        } else if (i3 == 17) {
            i4 = 3;
        } else if (i3 != 33) {
            if (i3 == 66) {
                i4 = 2;
            } else {
                if (i3 != 130) {
                    return null;
                }
                i4 = 0;
            }
        }
        int iFindNextFocusableElement = fabricUIManagerBinding.findNextFocusableElement(i, i2, i4);
        if (iFindNextFocusableElement != -1) {
            return Integer.valueOf(iFindNextFocusableElement);
        }
        return null;
    }

    public Integer getColor(int i, String[] strArr) {
        C1H9 c1h9 = this.mMountingManager.A02("getColor", i).A03;
        if (c1h9 != null) {
            for (String str : strArr) {
                Integer numA02 = AbstractC39571ts.A02(c1h9, str);
                if (numA02 != null) {
                    return numA02;
                }
            }
        }
        return null;
    }

    public AnonymousClass208 getEventDispatcher() {
        return this.mEventDispatcher;
    }

    public Map<String, Long> getPerformanceCounters() {
        HashMap mapA0w = AnonymousClass000.A0w();
        mapA0w.put("CommitStartTime", Long.valueOf(this.mCommitStartTime));
        mapA0w.put("LayoutTime", Long.valueOf(this.mLayoutTime));
        mapA0w.put("DispatchViewUpdatesTime", Long.valueOf(this.mDispatchViewUpdatesTime));
        mapA0w.put("RunStartTime", Long.valueOf(this.mMountItemDispatcher.A02));
        mapA0w.put("BatchedExecutionTime", Long.valueOf(this.mMountItemDispatcher.A00));
        mapA0w.put("FinishFabricTransactionTime", Long.valueOf(this.mFinishTransactionTime));
        mapA0w.put("FinishFabricTransactionCPPTime", Long.valueOf(this.mFinishTransactionCPPTime));
        return mapA0w;
    }

    public int[] getRelativeAncestorList(int i, int i2) {
        FabricUIManagerBinding fabricUIManagerBinding = this.mBinding;
        if (fabricUIManagerBinding != null) {
            return fabricUIManagerBinding.getRelativeAncestorList(i, i2);
        }
        return null;
    }

    public C425422j getTextEffectRegistry() {
        return this.mTextEffectRegistry;
    }

    public boolean getThemeData(int i, float[] fArr) {
        C21K c21kA00 = this.mMountingManager.A00(i);
        C1H9 c1h9 = c21kA00 != null ? c21kA00.A03 : null;
        if (c1h9 == null) {
            AbstractC25841Lg.A0B(TAG, "Couldn't get context for surfaceId %d in getThemeData", Integer.valueOf(i));
            return false;
        }
        EditText editText = new EditText(c1h9);
        float[] fArr2 = {AbstractC46112Ji.A00(editText.getPaddingStart()), AbstractC46112Ji.A00(editText.getPaddingEnd()), AbstractC46112Ji.A00(editText.getPaddingTop()), AbstractC46112Ji.A00(editText.getPaddingBottom())};
        fArr[0] = fArr2[0];
        fArr[1] = fArr2[1];
        fArr[2] = fArr2[2];
        fArr[3] = fArr2[3];
        return true;
    }

    public void initialize() {
        AnonymousClass216 anonymousClass216 = this.mEventDispatcher;
        C21E c21e = this.mBatchEventDispatchedListener;
        C12060fs.A0P(c21e, 0);
        anonymousClass216.A02.add(c21e);
        if (C1FG.A00.enableFabricLogs()) {
            C38921sa c38921sa = new C38921sa();
            this.mDevToolsReactPerfLogger = c38921sa;
            InterfaceC427323e interfaceC427323e = FABRIC_PERF_LOGGER;
            C12060fs.A0P(interfaceC427323e, 0);
            c38921sa.A00.add(interfaceC427323e);
            ReactMarker.addFabricListener(this.mDevToolsReactPerfLogger);
        }
        C1G2.A01();
    }

    public void invalidate() throws ExecutionException, JSONException, InterruptedException, NoSuchMethodException, IOException, NumberFormatException, SecurityException {
        ArrayList arrayList;
        String str = TAG;
        C38921sa c38921sa = this.mDevToolsReactPerfLogger;
        if (c38921sa != null) {
            InterfaceC427323e interfaceC427323e = FABRIC_PERF_LOGGER;
            C12060fs.A0P(interfaceC427323e, 0);
            c38921sa.A00.remove(interfaceC427323e);
            ReactMarker.removeFabricListener(this.mDevToolsReactPerfLogger);
        }
        if (this.mDestroyed) {
            ReactSoftExceptionLogger.A00(str, new IllegalStateException("Cannot double-destroy FabricUIManager"));
            return;
        }
        this.mDestroyed = true;
        AnonymousClass216 anonymousClass216 = this.mEventDispatcher;
        C21E c21e = this.mBatchEventDispatchedListener;
        C12060fs.A0P(c21e, 0);
        anonymousClass216.A02.remove(c21e);
        final AnonymousClass216 anonymousClass2162 = this.mEventDispatcher;
        AnonymousClass075.A00(new Runnable() { // from class: X.21B
            public static final String __redex_internal_original_name = "FabricEventDispatcher$invalidate$1";

            @Override // java.lang.Runnable
            public final void run() {
                AnonymousClass216 anonymousClass2163 = anonymousClass2162;
                InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
                anonymousClass2163.A01.A00 = true;
            }
        });
        this.mReactApplicationContext.unregisterComponentCallbacks(this.mViewManagerRegistry);
        ComponentCallbacks2C15310mQ componentCallbacks2C15310mQ = this.mViewManagerRegistry;
        synchronized (componentCallbacks2C15310mQ) {
            arrayList = new ArrayList(componentCallbacks2C15310mQ.A01.values());
        }
        C12780hR c12780hR = new C12780hR(arrayList, 7);
        if (AnonymousClass075.A01()) {
            c12780hR.ABD();
        } else {
            AnonymousClass075.A00(new RunnableC15320mR(c12780hR));
        }
        this.mReactApplicationContext.A0D(this);
        onHostPause();
        FabricUIManagerBinding fabricUIManagerBinding = this.mBinding;
        if (fabricUIManagerBinding != null) {
            fabricUIManagerBinding.unregister();
        }
        this.mBinding = null;
        AbstractC423221j.A00.clear();
        AbstractC423221j.A01.clear();
        C1FR.A01.clear();
        C1FR.A00.clear();
    }

    public void markActiveTouchForTag(int i, int i2) {
        C21K c21kA00 = this.mMountingManager.A00(i);
        if (c21kA00 != null) {
            c21kA00.A0C.add(Integer.valueOf(i2));
        }
    }

    public long measure(int i, String str, ReadableMap readableMap, ReadableMap readableMap2, ReadableMap readableMap3, float f, float f2, float f3, float f4) {
        Context context;
        float fA00;
        int iA0B;
        ProgressBar progressBar;
        if (i > 0) {
            C21K c21kA02 = this.mMountingManager.A02("measure", i);
            if (c21kA02.A0F) {
                return 0L;
            }
            context = c21kA02.A03;
            AbstractC16150o7.A04(context, AbstractC10410d4.A0C("Context in SurfaceMountingManager is null. surfaceId: ", i));
        } else {
            context = this.mReactApplicationContext;
        }
        C21M c21m = this.mMountingManager;
        A00(f, f2);
        A00(f3, f4);
        ComponentCallbacks2C15310mQ componentCallbacks2C15310mQ = c21m.A03;
        if (str == null) {
            throw AnonymousClass001.A0W();
        }
        ViewManager<?, ?> viewManagerA00 = componentCallbacks2C15310mQ.A00(str);
        if (viewManagerA00 instanceof ReactSwitchManager) {
            C12060fs.A0P(context, 0);
            C2GP c2gp = new C2GP(context);
            c2gp.A00 = true;
            c2gp.setShowText(false);
            int iMakeMeasureSpec = View.MeasureSpec.makeMeasureSpec(0, 0);
            c2gp.measure(iMakeMeasureSpec, iMakeMeasureSpec);
            fA00 = AbstractC46112Ji.A00(c2gp.getMeasuredWidth());
            iA0B = c2gp.getMeasuredHeight();
        } else {
            if (!(viewManagerA00 instanceof ReactProgressBarViewManager)) {
                return 0L;
            }
            ReactProgressBarViewManager reactProgressBarViewManager = (ReactProgressBarViewManager) viewManagerA00;
            C12060fs.A0P(context, 0);
            int iA00 = AbstractC46662Lx.A00(readableMap2 != null ? readableMap2.getString("styleAttr") : null);
            WeakHashMap<Integer, Pair<Integer, Integer>> weakHashMap = reactProgressBarViewManager.A00;
            Integer numValueOf = Integer.valueOf(iA00);
            Pair<Integer, Integer> pairCreate = weakHashMap.get(numValueOf);
            if (pairCreate == null) {
                synchronized (ReactProgressBarViewManager.A02) {
                    progressBar = new ProgressBar(context, null, iA00);
                }
                int iMakeMeasureSpec2 = View.MeasureSpec.makeMeasureSpec(0, 0);
                progressBar.measure(iMakeMeasureSpec2, iMakeMeasureSpec2);
                pairCreate = Pair.create(Integer.valueOf(progressBar.getMeasuredWidth()), Integer.valueOf(progressBar.getMeasuredHeight()));
                weakHashMap.put(numValueOf, pairCreate);
            }
            fA00 = AbstractC46112Ji.A00(AnonymousClass002.A06(r1));
            iA0B = AnonymousClass001.A0B(pairCreate.second);
        }
        return Float.floatToRawIntBits(AbstractC46112Ji.A00(iA0B)) | (Float.floatToRawIntBits(fA00) << 32);
    }

    public float[] measurePreparedLayout(PreparedLayout preparedLayout, float f, float f2, float f3, float f4) {
        float lineBaseline;
        float fA00 = A00(f, f2);
        Integer numA01 = A01(f, f2);
        float fA002 = A00(f3, f4);
        Integer numA012 = A01(f3, f4);
        C12060fs.A0P(preparedLayout, 0);
        Layout layout = preparedLayout.layout;
        CharSequence text = layout.getText();
        C12060fs.A0Y(text, "null cannot be cast to non-null type android.text.Spanned");
        Spanned spanned = (Spanned) text;
        int iA00 = C45082Db.A00(layout, preparedLayout.maximumNumberOfLines);
        Integer num = C1VU.A01;
        if (numA01 != num) {
            fA00 = layout.getWidth();
        }
        if (numA012 != num) {
            float lineBottom = layout.getLineBottom(iA00 - 1);
            if (numA012 != C1VU.A0C || lineBottom <= fA002) {
                fA002 = lineBottom;
            }
        }
        ArrayList arrayList = new ArrayList();
        arrayList.add(Float.valueOf(AbstractC46112Ji.A00(fA00)));
        arrayList.add(Float.valueOf(AbstractC46112Ji.A00(fA002)));
        float f5 = 0.0f;
        float primaryHorizontal = 0.0f;
        float f6 = 0.0f;
        float f7 = 0.0f;
        int i = 0;
        while (i < spanned.length()) {
            float f8 = preparedLayout.verticalOffset;
            int iNextSpanTransition = spanned.nextSpanTransition(i, spanned.length(), C2E5.class);
            C2E5[] c2e5Arr = (C2E5[]) spanned.getSpans(i, iNextSpanTransition, C2E5.class);
            int length = c2e5Arr.length;
            if (length != 0) {
                if (length != 1) {
                    throw new AssertionError();
                }
                C2E5 c2e5 = c2e5Arr[0];
                int spanStart = spanned.getSpanStart(c2e5);
                int lineForOffset = layout.getLineForOffset(spanStart);
                boolean z = layout.getEllipsisCount(lineForOffset) > 0;
                if (lineForOffset > iA00 || (z && spanStart >= layout.getLineStart(lineForOffset) + layout.getEllipsisStart(lineForOffset))) {
                    lineBaseline = Float.NaN;
                    primaryHorizontal = Float.NaN;
                } else {
                    float f9 = c2e5.A01;
                    float f10 = c2e5.A00;
                    boolean zIsRtlCharAt = layout.isRtlCharAt(spanStart);
                    primaryHorizontal = (layout.getParagraphDirection(lineForOffset) == -1) == zIsRtlCharAt ? layout.getPrimaryHorizontal(spanStart) : layout.getSecondaryHorizontal(spanStart);
                    if (zIsRtlCharAt) {
                        primaryHorizontal -= f9;
                    }
                    lineBaseline = layout.getLineBaseline(lineForOffset) - f10;
                }
                f6 = lineBaseline + f8;
                z = true;
                f7 = c2e5.A01;
                f5 = c2e5.A00;
            }
            i = iNextSpanTransition;
            if (z) {
                arrayList.add(Float.valueOf(AbstractC46112Ji.A00(f6)));
                arrayList.add(Float.valueOf(AbstractC46112Ji.A00(primaryHorizontal)));
                arrayList.add(Float.valueOf(AbstractC46112Ji.A00(f7)));
                arrayList.add(Float.valueOf(AbstractC46112Ji.A00(f5)));
            }
        }
        float[] fArr = new float[arrayList.size()];
        int size = arrayList.size();
        for (int i2 = 0; i2 < size; i2++) {
            Object obj = arrayList.get(i2);
            C12060fs.A0L(obj);
            fArr[i2] = ((Number) obj).floatValue();
        }
        return fArr;
    }

    public long measureText(ReadableMapBuffer readableMapBuffer, ReadableMapBuffer readableMapBuffer2, float f, float f2, float f3, float f4, float[] fArr) {
        float lineBaseline;
        boolean z;
        NativeModule nativeModuleA00 = this.mViewManagerRegistry.A00("RCTText");
        AssetManager assets = this.mReactApplicationContext.getAssets();
        int iA00 = AbstractC45092Dc.A00(this.mReactApplicationContext);
        float fA00 = A00(f, f2);
        Integer numA01 = A01(f, f2);
        float fA002 = A00(f3, f4);
        Integer numA012 = A01(f3, f4);
        InterfaceC47702Qt interfaceC47702Qt = nativeModuleA00 instanceof InterfaceC47702Qt ? (InterfaceC47702Qt) nativeModuleA00 : null;
        C425422j c425422j = this.mTextEffectRegistry;
        C12060fs.A0P(assets, 0);
        C12060fs.A0P(readableMapBuffer, 2);
        C12060fs.A0P(readableMapBuffer2, 3);
        Layout layoutA03 = C45082Db.A03(assets, readableMapBuffer, readableMapBuffer2, interfaceC47702Qt, c425422j, C45082Db.A00, numA01, numA012, fA00, fA002, iA00);
        int i = 0;
        int i2 = readableMapBuffer2.contains(0) ? readableMapBuffer2.getInt(0) : -1;
        CharSequence text = layoutA03.getText();
        C12060fs.A0Y(text, "null cannot be cast to non-null type android.text.Spanned");
        Spanned spanned = (Spanned) text;
        int iA002 = C45082Db.A00(layoutA03, i2);
        Integer num = C1VU.A01;
        if (numA01 != num) {
            fA00 = layoutA03.getWidth();
        }
        if (numA012 != num) {
            float lineBottom = layoutA03.getLineBottom(iA002 - 1);
            if (numA012 != C1VU.A0C || lineBottom <= fA002) {
                fA002 = lineBottom;
            }
        }
        if (fArr != null) {
            float primaryHorizontal = 0.0f;
            float f5 = 0.0f;
            int i3 = 0;
            while (i < spanned.length()) {
                int iNextSpanTransition = spanned.nextSpanTransition(i, spanned.length(), C2E5.class);
                C2E5[] c2e5Arr = (C2E5[]) spanned.getSpans(i, iNextSpanTransition, C2E5.class);
                int length = c2e5Arr.length;
                if (length == 0) {
                    z = false;
                } else {
                    if (length != 1) {
                        throw new AssertionError();
                    }
                    C2E5 c2e5 = c2e5Arr[0];
                    int spanStart = spanned.getSpanStart(c2e5);
                    int lineForOffset = layoutA03.getLineForOffset(spanStart);
                    boolean z2 = layoutA03.getEllipsisCount(lineForOffset) > 0;
                    if (lineForOffset > iA002 || (z2 && spanStart >= layoutA03.getLineStart(lineForOffset) + layoutA03.getEllipsisStart(lineForOffset))) {
                        lineBaseline = Float.NaN;
                        primaryHorizontal = Float.NaN;
                    } else {
                        float f6 = c2e5.A01;
                        float f7 = c2e5.A00;
                        boolean zIsRtlCharAt = layoutA03.isRtlCharAt(spanStart);
                        primaryHorizontal = (layoutA03.getParagraphDirection(lineForOffset) == -1) == zIsRtlCharAt ? layoutA03.getPrimaryHorizontal(spanStart) : layoutA03.getSecondaryHorizontal(spanStart);
                        if (zIsRtlCharAt) {
                            primaryHorizontal -= f6;
                        }
                        lineBaseline = layoutA03.getLineBaseline(lineForOffset) - f7;
                    }
                    f5 = lineBaseline + 0.0f;
                    z = true;
                }
                i = iNextSpanTransition;
                if (z) {
                    fArr[i3] = AbstractC46112Ji.A00(f5);
                    fArr[i3 + 1] = AbstractC46112Ji.A00(primaryHorizontal);
                    i3 += 2;
                }
            }
        }
        return Float.floatToRawIntBits(AbstractC46112Ji.A00(fA002)) | (Float.floatToRawIntBits(AbstractC46112Ji.A00(fA00)) << 32);
    }

    public void onAllAnimationsComplete() {
        this.mDriveCxxAnimations = false;
    }

    public void onAnimationStarted() {
        this.mDriveCxxAnimations = true;
        if (C1FG.A00.disableIdleMountItemFrameCallbackRearmAndroid()) {
            this.mDispatchUIFrameCallback.A01();
        }
    }

    @Override // X.InterfaceC25191Hl
    public void onHostDestroy() {
    }

    @Override // X.InterfaceC25191Hl
    public void onHostPause() {
        C21H c21h = this.mDispatchUIFrameCallback;
        C423021h c423021h = C423021h.A05;
        if (c423021h == null) {
            throw new IllegalStateException("ReactChoreographer needs to be initialized.");
        }
        c423021h.A03(c21h, EnumC42011zs.A02);
        c21h.A02 = false;
        c21h.A01 = false;
    }

    @Override // X.InterfaceC25191Hl
    public void onHostResume() {
        C21H c21h = this.mDispatchUIFrameCallback;
        c21h.A02 = true;
        c21h.A01();
    }

    public void onRequestEventBeat() {
        AnonymousClass216.A00(this.mEventDispatcher);
    }

    public void onTransactionAvailable(int i) {
        if (this.mBinding != null) {
            C21I c21i = this.mMountItemDispatcher;
            c21i.A0A.add(Integer.valueOf(i));
            C21I.A01(c21i);
            if (AnonymousClass075.A01()) {
                this.mMountItemDispatcher.A04();
            }
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:23:0x00c4  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.facebook.react.views.text.PreparedLayout prepareTextLayout(com.facebook.react.common.mapbuffer.ReadableMapBuffer r29, com.facebook.react.common.mapbuffer.ReadableMapBuffer r30, float r31, float r32, float r33, float r34) {
        /*
            Method dump skipped, instructions count: 284
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.fabric.FabricUIManager.prepareTextLayout(com.facebook.react.common.mapbuffer.ReadableMapBuffer, com.facebook.react.common.mapbuffer.ReadableMapBuffer, float, float, float, float):com.facebook.react.views.text.PreparedLayout");
    }

    public void prependUIBlock(InterfaceC427523g interfaceC427523g) {
        C1G2.A01();
    }

    public void profileNextBatch() {
    }

    @Deprecated
    public void receiveEvent(int i, String str, WritableMap writableMap) {
        receiveEvent(-1, i, str, false, writableMap, 2);
    }

    public void removeUIManagerEventListener(C22X c22x) {
        this.mListeners.remove(c22x);
    }

    @Deprecated
    public String resolveCustomDirectEventName(String str) {
        if (str == null) {
            return null;
        }
        return str.startsWith("top") ? AbstractC10410d4.A0G("on", str.substring(3)) : str;
    }

    public View resolveView(int i) {
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        C21K c21kA01 = this.mMountingManager.A01(i);
        if (c21kA01 == null || c21kA01.A0F) {
            return null;
        }
        return c21kA01.A04(i);
    }

    public PreparedLayout reusePreparedLayoutWithNewReactTags(PreparedLayout preparedLayout, int[] iArr) {
        return new PreparedLayout(preparedLayout.layout, preparedLayout.maximumNumberOfLines, preparedLayout.verticalOffset, iArr, preparedLayout.textBreakStrategy, preparedLayout.justificationMode, preparedLayout.baseTextAttributes, preparedLayout.sourceText);
    }

    public void sendAccessibilityEvent(int i, int i2) {
        C21I c21i = this.mMountItemDispatcher;
        c21i.A07.add(new C423321k(-1, i, i2));
        C21I.A01(c21i);
    }

    public void sendAccessibilityEventFromJS(int i, int i2, String str) {
        int i3;
        if ("focus".equals(str)) {
            i3 = 8;
        } else if ("windowStateChange".equals(str)) {
            i3 = 32;
        } else if ("click".equals(str)) {
            i3 = 1;
        } else {
            if (!"viewHoverEnter".equals(str)) {
                throw AbstractC10410d4.A01("sendAccessibilityEventFromJS: invalid eventType ", str);
            }
            i3 = 128;
        }
        C21I c21i = this.mMountItemDispatcher;
        c21i.A07.add(new C423321k(i, i2, i3));
        C21I.A01(c21i);
    }

    public void setBinding(FabricUIManagerBinding fabricUIManagerBinding) {
        this.mBinding = fabricUIManagerBinding;
    }

    public void setJSResponder(final int i, final int i2, final int i3, final boolean z) {
        C21I c21i = this.mMountItemDispatcher;
        c21i.A07.add(new MountItem(this) { // from class: X.21a
            public final /* synthetic */ FabricUIManager A03;

            {
                this.A03 = this;
            }

            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Removed duplicated region for block: B:24:0x004b A[Catch: all -> 0x0089, TryCatch #0 {, blocks: (B:6:0x0013, B:8:0x0019, B:12:0x0020, B:14:0x0026, B:19:0x003e, B:21:0x0042, B:28:0x005b, B:30:0x005f, B:31:0x006f, B:33:0x0079, B:34:0x007d, B:36:0x0081, B:18:0x002d, B:22:0x0045, B:24:0x004b, B:25:0x004f, B:27:0x0054), top: B:44:0x0013 }] */
            /* JADX WARN: Removed duplicated region for block: B:27:0x0054 A[Catch: all -> 0x0089, TryCatch #0 {, blocks: (B:6:0x0013, B:8:0x0019, B:12:0x0020, B:14:0x0026, B:19:0x003e, B:21:0x0042, B:28:0x005b, B:30:0x005f, B:31:0x006f, B:33:0x0079, B:34:0x007d, B:36:0x0081, B:18:0x002d, B:22:0x0045, B:24:0x004b, B:25:0x004f, B:27:0x0054), top: B:44:0x0013 }] */
            @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void execute(X.C21M r11) {
                /*
                    r10 = this;
                    int r4 = r2
                    X.21K r3 = r11.A00(r4)
                    if (r3 == 0) goto L8c
                    int r8 = r3
                    int r6 = r4
                    boolean r1 = r5
                    java.lang.String r9 = "Cannot block native responder on ["
                    java.lang.String r7 = "Unable to find viewState for tag "
                    monitor-enter(r3)
                    X.0pn r0 = X.AnonymousClass075.A00     // Catch: java.lang.Throwable -> L89
                    boolean r0 = r3.A0F     // Catch: java.lang.Throwable -> L89
                    if (r0 != 0) goto L87
                    X.22d r4 = r3.A02     // Catch: java.lang.Throwable -> L89
                    if (r4 == 0) goto L87
                    r5 = 0
                    if (r1 == 0) goto L45
                    X.21i r1 = X.C21K.A00(r3, r8)     // Catch: java.lang.Throwable -> L89
                    if (r1 == 0) goto L2d
                    android.view.View r2 = r1.A00     // Catch: java.lang.Throwable -> L89
                    if (r2 == 0) goto L2d
                    if (r6 == r8) goto L5b
                    goto L3e
                L2d:
                    java.lang.String r2 = "SurfaceMountingManager:MissingViewState"
                    java.lang.String r0 = " for setJSResponder"
                    java.lang.String r1 = X.AbstractC10410d4.A0K(r7, r0, r8)     // Catch: java.lang.Throwable -> L89
                    X.1FH r0 = new X.1FH     // Catch: java.lang.Throwable -> L89
                    r0.<init>(r1)     // Catch: java.lang.Throwable -> L89
                    com.facebook.react.bridge.ReactSoftExceptionLogger.A00(r2, r0)     // Catch: java.lang.Throwable -> L89
                    goto L87
                L3e:
                    boolean r0 = r2 instanceof android.view.ViewParent     // Catch: java.lang.Throwable -> L89
                    if (r0 == 0) goto L5b
                    r5 = r2
                    android.view.ViewParent r5 = (android.view.ViewParent) r5     // Catch: java.lang.Throwable -> L89
                L45:
                    r4.A01 = r6     // Catch: java.lang.Throwable -> L89
                    android.view.ViewParent r1 = r4.A00     // Catch: java.lang.Throwable -> L89
                    if (r1 == 0) goto L4f
                    r0 = 0
                    r1.requestDisallowInterceptTouchEvent(r0)     // Catch: java.lang.Throwable -> L89
                L4f:
                    r0 = 0
                    r4.A00 = r0     // Catch: java.lang.Throwable -> L89
                    if (r5 == 0) goto L87
                    r0 = 1
                    r5.requestDisallowInterceptTouchEvent(r0)     // Catch: java.lang.Throwable -> L89
                    r4.A00 = r5     // Catch: java.lang.Throwable -> L89
                    goto L87
                L5b:
                    boolean r0 = r1.A05     // Catch: java.lang.Throwable -> L89
                    if (r0 == 0) goto L6f
                    java.lang.String r0 = "] that is a root view"
                    java.lang.String r0 = X.AbstractC10410d4.A0K(r9, r0, r8)     // Catch: java.lang.Throwable -> L89
                    X.1Cy r1 = new X.1Cy     // Catch: java.lang.Throwable -> L89
                    r1.<init>(r0)     // Catch: java.lang.Throwable -> L89
                    java.lang.String r0 = "SoftAssertions"
                    com.facebook.react.bridge.ReactSoftExceptionLogger.A00(r0, r1)     // Catch: java.lang.Throwable -> L89
                L6f:
                    android.view.ViewParent r2 = r2.getParent()     // Catch: java.lang.Throwable -> L89
                    r4.A01 = r6     // Catch: java.lang.Throwable -> L89
                    android.view.ViewParent r1 = r4.A00     // Catch: java.lang.Throwable -> L89
                    if (r1 == 0) goto L7d
                    r0 = 0
                    r1.requestDisallowInterceptTouchEvent(r0)     // Catch: java.lang.Throwable -> L89
                L7d:
                    r4.A00 = r5     // Catch: java.lang.Throwable -> L89
                    if (r2 == 0) goto L87
                    r0 = 1
                    r2.requestDisallowInterceptTouchEvent(r0)     // Catch: java.lang.Throwable -> L89
                    r4.A00 = r2     // Catch: java.lang.Throwable -> L89
                L87:
                    monitor-exit(r3)
                    return
                L89:
                    r0 = move-exception
                    monitor-exit(r3)     // Catch: java.lang.Throwable -> L89
                    throw r0
                L8c:
                    java.lang.String r2 = com.facebook.react.fabric.FabricUIManager.TAG
                    java.lang.String r1 = "setJSResponder skipped, surface no longer available ["
                    java.lang.String r0 = "]"
                    java.lang.String r0 = X.AbstractC10410d4.A0K(r1, r0, r4)
                    X.AbstractC25841Lg.A05(r2, r0)
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C422621a.execute(X.21M):void");
            }

            @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
            public final int getSurfaceId() {
                return i;
            }

            public final String toString() {
                return String.format("SET_JS_RESPONDER [%d] [surface:%d]", AnonymousClass001.A1Z(Integer.valueOf(i2), i));
            }
        });
        C21I.A01(c21i);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Deprecated
    public <T extends View> int startSurface(T t, String str, WritableMap writableMap, int i, int i2) {
        int i3 = ((C21P) ((InterfaceC425522k) t)).A01;
        Context context = t.getContext();
        C1H9 c1h9 = new C1H9(context, this.mReactApplicationContext, str, i3);
        C1FG.A00.enableFabricLogs();
        this.mMountingManager.A04(t, c1h9, i3);
        Point pointA00 = AnonymousClass075.A01() ? AbstractC424321u.A00(t) : new Point(0, 0);
        AbstractC16150o7.A04(this.mBinding, "Binding in FabricUIManager is null");
        float fA01 = C22Q.A01(i);
        float fA00 = C22Q.A00(i);
        float fA012 = C22Q.A01(i2);
        float fA002 = C22Q.A00(i2);
        float f = pointA00.x;
        float f2 = pointA00.y;
        I18nUtil i18nUtil = I18nUtil.A00;
        this.mBinding.startSurfaceWithConstraints(i3, str, (NativeMap) writableMap, fA01, fA00, fA012, fA002, f, f2, i18nUtil.A01(context), i18nUtil.A00(context));
        return i3;
    }

    public void stopSurface(SurfaceHandlerBinding surfaceHandlerBinding) {
        if (!surfaceHandlerBinding.isRunning()) {
            ReactSoftExceptionLogger.A00(TAG, new IllegalStateException("Trying to stop surface that hasn't started yet"));
            return;
        }
        this.mMountingManager.A03(surfaceHandlerBinding.getSurfaceId());
        AbstractC16150o7.A04(this.mBinding, "Binding in FabricUIManager is null");
        this.mBinding.stopSurfaceWithSurfaceHandler(surfaceHandlerBinding);
    }

    public void sweepActiveTouchForTag(int i, int i2) {
        C21K c21kA00 = this.mMountingManager.A00(i);
        if (c21kA00 != null) {
            Set<Integer> set = c21kA00.A0C;
            Integer numValueOf = Integer.valueOf(i2);
            set.remove(numValueOf);
            Set<Integer> set2 = c21kA00.A0B;
            if (set2.contains(numValueOf)) {
                set2.remove(numValueOf);
                c21kA00.A05(i2);
            }
        }
    }

    public void synchronouslyUpdateViewOnUIThread(int i, ReadableMap readableMap) {
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        int i2 = this.mCurrentSynchronousCommitNumber;
        this.mCurrentSynchronousCommitNumber = i2 + 1;
        C423821p c423821p = new C423821p(i, readableMap);
        if (this.mMountingManager.A01(i) == null) {
            C21I c21i = this.mMountItemDispatcher;
            c21i.A07.add(c423821p);
            C21I.A01(c21i);
        } else {
            ReactMarker.logFabricMarker(EnumC38891sU.A0m, null, i2);
            if (C1FG.A00.enableFabricLogs() && IS_DEVELOPMENT_ENVIRONMENT) {
                readableMap.toHashMap().toString();
            }
            c423821p.execute(this.mMountingManager);
            ReactMarker.logFabricMarker(EnumC38891sU.A0l, null, i2);
        }
    }

    public void updateRootLayoutSpecs(int i, int i2, int i3, int i4, int i5) {
        boolean zA01;
        boolean zA00;
        C1FG.A00.enableFabricLogs();
        C21K c21kA00 = this.mMountingManager.A00(i);
        if (c21kA00 == null) {
            ReactSoftExceptionLogger.A00(TAG, new C25531Jt(AbstractC10410d4.A0C("Cannot updateRootLayoutSpecs on surfaceId that does not exist: ", i)));
            return;
        }
        C1H9 c1h9 = c21kA00.A03;
        if (c1h9 != null) {
            I18nUtil i18nUtil = I18nUtil.A00;
            zA01 = i18nUtil.A01(c1h9);
            zA00 = i18nUtil.A00(c1h9);
        } else {
            zA01 = false;
            zA00 = false;
        }
        AbstractC16150o7.A04(this.mBinding, "Binding in FabricUIManager is null");
        this.mBinding.setConstraints(i, C22Q.A01(i2), C22Q.A00(i2), C22Q.A01(i3), C22Q.A00(i3), i4, i5, zA01, zA00);
    }

    @Deprecated
    public void dispatchCommand(int i, String str, ReadableArray readableArray) {
        throw AnonymousClass000.A0q("dispatchCommand called without surfaceId - Fabric dispatchCommand must be called through Fabric JSI API");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void startSurface(SurfaceHandlerBinding surfaceHandlerBinding, Context context, View view) {
        int i;
        if (view instanceof InterfaceC425522k) {
            i = ((C21P) ((InterfaceC425522k) view)).A01;
        } else {
            synchronized (C23Y.class) {
                i = C23Y.A00;
                C23Y.A00 = i + 10;
            }
        }
        this.mMountingManager.A04(view, new C1H9(context, this.mReactApplicationContext, surfaceHandlerBinding.getModuleName(), i), i);
        AbstractC16150o7.A04(this.mBinding, "Binding in FabricUIManager is null");
        FabricUIManagerBinding fabricUIManagerBinding = this.mBinding;
        boolean z = false;
        if (view != 0) {
            z = true;
        }
        fabricUIManagerBinding.startSurfaceWithSurfaceHandler(i, surfaceHandlerBinding, z);
    }

    @Deprecated
    public void stopSurface(int i) {
        this.mMountingManager.A03(i);
        AbstractC16150o7.A04(this.mBinding, "Binding in FabricUIManager is null");
        this.mBinding.stopSurface(i);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void receiveEvent(final int i, final int i2, final String str, boolean z, WritableMap writableMap, int i3, boolean z2, long j) {
        C423121i c423121iA00;
        C423121i c423121iA002;
        EventEmitterWrapper eventEmitterWrapper;
        if (this.mDestroyed) {
            AbstractC25841Lg.A05(TAG, "Attempted to receiveEvent after destruction");
            return;
        }
        if (z2) {
            InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
            C21M c21m = this.mMountingManager;
            C21K c21kA01 = i == -1 ? c21m.A01(i2) : c21m.A00(i);
            if (c21kA01 != null && (c423121iA002 = C21K.A00(c21kA01, i2)) != null && (eventEmitterWrapper = c423121iA002.A06) != null) {
                if (!this.mSynchronousEvents.add(new Object(i, i2, str) { // from class: X.03r
                    public final int A00;
                    public final int A01;
                    public final String A02;

                    {
                        C12060fs.A0P(str, 2);
                        this.A00 = i;
                        this.A01 = i2;
                        this.A02 = str;
                    }

                    public final boolean equals(Object obj) {
                        if (this != obj) {
                            if (obj instanceof C008103r) {
                                C008103r c008103r = (C008103r) obj;
                                if (this.A00 != c008103r.A00 || this.A01 != c008103r.A01 || !this.A02.equals(c008103r.A02)) {
                                }
                            }
                            return false;
                        }
                        return true;
                    }

                    public final int hashCode() {
                        return AnonymousClass001.A0F(this.A02, ((this.A00 * 31) + this.A01) * 31);
                    }

                    public final String toString() {
                        int i4 = this.A00;
                        int i5 = this.A01;
                        String str2 = this.A02;
                        StringBuilder sbA0p = AnonymousClass001.A0p("SynchronousEvent(surfaceId=", i4);
                        sbA0p.append(", viewTag=");
                        sbA0p.append(i5);
                        sbA0p.append(", eventName=");
                        return AnonymousClass003.A0e(str2, sbA0p);
                    }
                })) {
                    return;
                }
                eventEmitterWrapper.dispatchEventSynchronously(str, writableMap, j);
                return;
            }
        }
        C21M c21m2 = this.mMountingManager;
        C12060fs.A0P(str, 2);
        C21K c21kA012 = i == -1 ? c21m2.A01(i2) : c21m2.A00(i);
        if (c21kA012 == null || (c423121iA00 = C21K.A00(c21kA012, i2)) == null) {
            return;
        }
        EventEmitterWrapper eventEmitterWrapper2 = c423121iA00.A06;
        if (eventEmitterWrapper2 == null) {
            synchronized (c423121iA00) {
                eventEmitterWrapper2 = c423121iA00.A06;
                if (eventEmitterWrapper2 == null) {
                    Queue linkedList = c423121iA00.A07;
                    if (linkedList == null) {
                        linkedList = new LinkedList();
                        c423121iA00.A07 = linkedList;
                    }
                    linkedList.add(new C22M(writableMap, str, i3, j, z));
                    return;
                }
            }
        }
        if (c423121iA00.A07 != null) {
            synchronized (c423121iA00) {
            }
        }
        if (z) {
            eventEmitterWrapper2.dispatchUnique(str, writableMap, j);
        } else {
            eventEmitterWrapper2.dispatch(str, writableMap, i3, j);
        }
    }

    public void dispatchCommand(int i, int i2, String str, ReadableArray readableArray) {
        C1G2.A01();
        C21I c21i = this.mMountItemDispatcher;
        C12060fs.A0P(str, 2);
        C12060fs.A0P(readableArray, 3);
        c21i.A05(new C423421l(i, i2, str, readableArray));
    }

    @Deprecated
    public void receiveEvent(int i, int i2, String str, WritableMap writableMap) {
        receiveEvent(i, i2, str, false, writableMap, 2);
    }

    @Deprecated
    public void dispatchCommand(int i, int i2, int i3, ReadableArray readableArray) {
        C21I c21i = this.mMountItemDispatcher;
        C12060fs.A0P(readableArray, 3);
        c21i.A05(new C423521m(i, i2, i3, readableArray));
    }

    @Deprecated
    public void receiveEvent(int i, int i2, String str, boolean z, WritableMap writableMap, int i3) {
        receiveEvent(i, i2, str, z, writableMap, i3, false, SystemClock.uptimeMillis());
    }

    @Deprecated
    public void receiveEvent(int i, int i2, String str, boolean z, WritableMap writableMap, int i3, boolean z2) {
        receiveEvent(i, i2, str, z, writableMap, i3, z2, SystemClock.uptimeMillis());
    }
}
