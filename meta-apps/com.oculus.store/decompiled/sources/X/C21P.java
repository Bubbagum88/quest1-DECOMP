package X;

import android.content.Context;
import android.graphics.BlendMode;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Rect;
import android.os.Build;
import android.os.Bundle;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import android.widget.FrameLayout;
import com.facebook.react.bridge.ReactMarker;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.config.ReactFeatureFlags;
import com.facebook.react.runtime.ReactHostImpl;
import com.facebook.systrace.Systrace;
import com.oculus.store.R;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.21P, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C21P extends FrameLayout implements InterfaceC425522k, C27V {
    public int A00;
    public int A01;
    public int A02;
    public Bundle A03;
    public boolean A04;
    public C21O A05;
    public InterfaceC427223d A06;
    public final C422721b A07;
    public final AtomicInteger A08;

    public C21P(Context context) {
        int i;
        super(context);
        this.A01 = 0;
        this.A07 = new C422721b();
        this.A02 = View.MeasureSpec.makeMeasureSpec(0, 0);
        this.A00 = View.MeasureSpec.makeMeasureSpec(0, 0);
        this.A08 = new AtomicInteger(0);
        synchronized (C23Y.class) {
            i = C23Y.A00;
            C23Y.A00 = i + 10;
        }
        this.A01 = i;
        setClipChildren(false);
        AbstractC24881Fm.A01(getContext().getApplicationContext());
    }

    private final void A00(MotionEvent motionEvent) {
        C21Q c21q = (C21Q) this;
        C12060fs.A0P(motionEvent, 0);
        C1H8 c1h8 = c21q.A05;
        AnonymousClass208 anonymousClass208A00 = c1h8.A00();
        if (anonymousClass208A00 == null) {
            AbstractC25841Lg.A06("ReactSurfaceView", "Unable to dispatch touch events to JS as the React instance has not been attached");
            return;
        }
        C21R c21r = c21q.A06;
        ReactHostImpl reactHostImpl = c1h8.A02.get();
        c21r.A03(motionEvent, reactHostImpl != null ? reactHostImpl.bridgelessReactContextRef.A01() : null, anonymousClass208A00);
    }

    private final void A01(MotionEvent motionEvent, boolean z) {
        String str;
        C21Q c21q = (C21Q) this;
        C12060fs.A0P(motionEvent, 0);
        C426722y c426722y = c21q.A01;
        if (c426722y != null) {
            AnonymousClass208 anonymousClass208A00 = c21q.A05.A00();
            if (anonymousClass208A00 != null) {
                c426722y.A07(motionEvent, anonymousClass208A00, z);
                return;
            }
            str = "Unable to dispatch pointer events to JS as the React instance has not been attached";
        } else if (!ReactFeatureFlags.dispatchPointerEvents) {
            return;
        } else {
            str = "Unable to dispatch pointer events to JS before the dispatcher is available";
        }
        AbstractC25841Lg.A06("ReactSurfaceView", str);
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.21O] */
    private C21O getCustomGlobalLayoutListener() {
        C21O c21o = this.A05;
        if (c21o != null) {
            return c21o;
        }
        ?? r0 = new ViewTreeObserver.OnGlobalLayoutListener() { // from class: X.21O
            public final Rect A03;
            public boolean A02 = false;
            public int A01 = 0;
            public int A00 = 0;

            {
                Context applicationContext = this.A04.getContext().getApplicationContext();
                C12060fs.A0P(applicationContext, 0);
                if (AbstractC24881Fm.A00 == null) {
                    AbstractC24881Fm.A01(applicationContext);
                }
                this.A03 = new Rect();
            }

            public static WritableNativeMap A00(double d, double d2, double d3, double d4) {
                WritableNativeMap writableNativeMap = new WritableNativeMap();
                WritableNativeMap writableNativeMap2 = new WritableNativeMap();
                writableNativeMap2.putDouble("height", d4);
                writableNativeMap2.putDouble("screenX", d2);
                writableNativeMap2.putDouble("width", d3);
                writableNativeMap2.putDouble("screenY", d);
                writableNativeMap.putMap("endCoordinates", writableNativeMap2);
                writableNativeMap.putString("easing", "keyboard");
                writableNativeMap.putDouble("duration", 0.0d);
                return writableNativeMap;
            }

            /* JADX WARN: Removed duplicated region for block: B:22:0x0093  */
            @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void onGlobalLayout() {
                /*
                    Method dump skipped, instructions count: 330
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C21O.onGlobalLayout():void");
            }
        };
        this.A05 = r0;
        return r0;
    }

    public final boolean A02() {
        ReactHostImpl reactHostImpl;
        AtomicReference<ReactHostImpl> atomicReference = ((C21Q) this).A05.A02;
        return (atomicReference.get() == null || (reactHostImpl = atomicReference.get()) == null || reactHostImpl.reactInstance == null) ? false : true;
    }

    public abstract boolean A03();

    @Override // android.view.ViewGroup, android.view.View
    public final void dispatchDraw(Canvas canvas) {
        try {
            super.dispatchDraw(canvas);
        } catch (StackOverflowError e) {
            C21Q c21q = (C21Q) this;
            String message = e.getMessage();
            C25531Jt c25531Jt = new C25531Jt(message != null ? message.toString() : "", e);
            c25531Jt.view = c21q;
            ReactHostImpl reactHostImpl = c21q.A05.A02.get();
            if (reactHostImpl == null) {
                throw c25531Jt;
            }
            reactHostImpl.handleHostException$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_runtime_coreAndroid(c25531Jt);
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public final boolean dispatchKeyEvent(KeyEvent keyEvent) {
        String str;
        AnonymousClass215<?> c23v;
        if (A03()) {
            C21Q c21q = (C21Q) this;
            C1H8 c1h8 = c21q.A05;
            if (AnonymousClass000.A1V(c1h8.A02.get())) {
                C1H7 currentReactContext = getCurrentReactContext();
                if (currentReactContext == null) {
                    return super.dispatchKeyEvent(keyEvent);
                }
                this.A07.A01(keyEvent, currentReactContext);
                C12060fs.A0P(keyEvent, 0);
                C23Q c23q = c21q.A00;
                if (c23q != null) {
                    AnonymousClass208 anonymousClass208A00 = c1h8.A00();
                    if (anonymousClass208A00 != null) {
                        int surfaceId = c1h8.A01.getSurfaceId();
                        if (c23q.A00 != -1) {
                            int action = keyEvent.getAction();
                            if (action == 0) {
                                c23v = new C23V(keyEvent, surfaceId, c23q.A00);
                            } else if (action == 1) {
                                c23v = new C23W(keyEvent, surfaceId, c23q.A00);
                            }
                            anonymousClass208A00.A42(c23v);
                        }
                    } else {
                        str = "Unable to dispatch key events to JS as the React instance has not been attached";
                        AbstractC25841Lg.A06("ReactSurfaceView", str);
                    }
                } else if (C1FG.A00.enableKeyEvents()) {
                    str = "Unable to dispatch key events to JS before the dispatcher is available";
                    AbstractC25841Lg.A06("ReactSurfaceView", str);
                }
                return super.dispatchKeyEvent(keyEvent);
            }
        }
        AbstractC25841Lg.A06("ReactRootView", "Unable to handle key event as the catalyst instance has not been attached");
        return super.dispatchKeyEvent(keyEvent);
    }

    @Override // android.view.ViewGroup
    public final boolean drawChild(Canvas canvas, View view, long j) {
        BlendMode blendMode;
        if (Build.VERSION.SDK_INT >= 29) {
            blendMode = (BlendMode) view.getTag(R.id.mix_blend_mode);
            if (blendMode != null) {
                Paint paint = new Paint();
                paint.setBlendMode(blendMode);
                canvas.saveLayer(0.0f, 0.0f, getWidth(), getHeight(), paint);
            }
        } else {
            blendMode = null;
        }
        boolean zDrawChild = super.drawChild(canvas, view, j);
        if (blendMode != null) {
            canvas.restore();
        }
        return zDrawChild;
    }

    public final void finalize() {
    }

    public Bundle getAppProperties() {
        return this.A03;
    }

    public abstract C1H7 getCurrentReactContext();

    public int getHeightMeasureSpec() {
        return this.A00;
    }

    @Override // X.InterfaceC425522k
    public abstract String getJSModuleName();

    public AbstractC25261Hz getReactInstanceManager() {
        return null;
    }

    public ViewGroup getRootViewGroup() {
        return this;
    }

    public int getRootViewTag() {
        return this.A01;
    }

    public AtomicInteger getState() {
        return this.A08;
    }

    @Override // X.InterfaceC425522k
    public String getSurfaceID() {
        Bundle bundle = this.A03;
        if (bundle != null) {
            return bundle.getString("surfaceID");
        }
        return null;
    }

    public int getUIManagerType() {
        return 2;
    }

    public int getWidthMeasureSpec() {
        return this.A02;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        if (AnonymousClass000.A1V(((C21Q) this).A05.A02.get())) {
            getViewTreeObserver().removeOnGlobalLayoutListener(getCustomGlobalLayoutListener());
            getViewTreeObserver().addOnGlobalLayoutListener(getCustomGlobalLayoutListener());
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        if (AnonymousClass000.A1V(((C21Q) this).A05.A02.get())) {
            getViewTreeObserver().removeOnGlobalLayoutListener(getCustomGlobalLayoutListener());
        }
    }

    @Override // android.view.View
    public void onFocusChanged(boolean z, int i, Rect rect) {
        if (!A03() || !AnonymousClass000.A1V(((C21Q) this).A05.A02.get())) {
            AbstractC25841Lg.A06("ReactRootView", "Unable to handle focus changed event as the catalyst instance has not been attached");
            super.onFocusChanged(z, i, rect);
            return;
        }
        C1H7 currentReactContext = getCurrentReactContext();
        if (currentReactContext != null) {
            C422721b c422721b = this.A07;
            int i2 = c422721b.A00;
            if (i2 != -1) {
                C422721b.A00(currentReactContext, "blur", i2, -1, -1L);
            }
            c422721b.A00 = -1;
        }
        super.onFocusChanged(z, i, rect);
    }

    @Override // android.view.View
    public final boolean onHoverEvent(MotionEvent motionEvent) {
        A01(motionEvent, false);
        return super.onHoverEvent(motionEvent);
    }

    @Override // android.view.ViewGroup
    public final boolean onInterceptHoverEvent(MotionEvent motionEvent) {
        A01(motionEvent, true);
        return super.onInterceptHoverEvent(motionEvent);
    }

    @Override // android.view.ViewGroup
    public final boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        A00(motionEvent);
        A01(motionEvent, true);
        return super.onInterceptTouchEvent(motionEvent);
    }

    @Override // android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        A00(motionEvent);
        A01(motionEvent, false);
        super.onTouchEvent(motionEvent);
        return true;
    }

    @Override // android.view.ViewGroup
    public final void onViewAdded(final View view) {
        super.onViewAdded(view);
        if (view instanceof InterfaceC427623i) {
            AnonymousClass075.A00(new Runnable() { // from class: X.1UX
                public static final String __redex_internal_original_name = "ReactRootView$1";

                @Override // java.lang.Runnable
                public final void run() {
                    View view2 = view;
                    if (view2.isShown()) {
                        return;
                    }
                    ReactSoftExceptionLogger.A00("ReactRootView", new C1FH(AbstractC10410d4.A0P("A view was illegally added as a child of a ReactRootView. This View should not be a direct child of a ReactRootView, because it is not visible and will never be reachable. Child: ", view2.getClass().getCanonicalName(), " child ID: ", view2.getId())));
                }
            });
        }
        if (this.A04) {
            this.A04 = false;
            ReactMarker.logMarker(EnumC38891sU.A0B, getJSModuleName(), this.A01);
        }
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public void requestChildFocus(View view, View view2) {
        if (!A03() || !AnonymousClass000.A1V(((C21Q) this).A05.A02.get())) {
            AbstractC25841Lg.A06("ReactRootView", "Unable to handle child focus changed event as the catalyst instance has not been attached");
            super.requestChildFocus(view, view2);
            return;
        }
        C1H7 currentReactContext = getCurrentReactContext();
        if (currentReactContext != null) {
            C422721b c422721b = this.A07;
            C12060fs.A0P(view2, 0);
            if (c422721b.A00 != view2.getId()) {
                int i = c422721b.A00;
                if (i != -1) {
                    C422721b.A00(currentReactContext, "blur", i, -1, -1L);
                }
                c422721b.A00 = view2.getId();
                C422721b.A00(currentReactContext, "focus", view2.getId(), -1, -1L);
            }
        }
        super.requestChildFocus(view, view2);
    }

    public void setAppProperties(Bundle bundle) {
        C1H7 currentReactContext;
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        this.A03 = bundle;
        int i = this.A01;
        if (i == 0 || i == -1) {
            return;
        }
        Systrace.A02(8192L, "ReactRootView.runApplication");
        try {
            if (A02() && AnonymousClass000.A1V(((C21Q) this).A05.A02.get()) && (currentReactContext = getCurrentReactContext()) != null) {
                currentReactContext.A07();
                throw C008403u.createAndThrow();
            }
        } finally {
            Systrace.A01(8192L);
        }
    }

    public void setEventListener(InterfaceC427223d interfaceC427223d) {
        this.A06 = interfaceC427223d;
    }

    @Deprecated
    public void setIsFabric(boolean z) {
    }

    public void setRootViewTag(int i) {
        this.A01 = i;
    }

    public void setShouldLogContentAppeared(boolean z) {
        this.A04 = z;
    }
}
