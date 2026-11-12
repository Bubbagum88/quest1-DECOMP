package com.facebook.react.uimanager;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC14800lP;
import X.AbstractC24531Cs;
import X.AbstractC25841Lg;
import X.AbstractC45422Fe;
import X.AbstractC46452Kz;
import X.AnonymousClass251;
import X.AnonymousClass264;
import X.AnonymousClass265;
import X.C008403u;
import X.C08110Xi;
import X.C10070cN;
import X.C10100cR;
import X.C11750fI;
import X.C12060fs;
import X.C15350mV;
import X.C15560mt;
import X.C1FG;
import X.C1FH;
import X.C1H9;
import X.C1IR;
import X.C1VU;
import X.C1pR;
import X.C20880xi;
import X.C21390yz;
import X.C21470z7;
import X.C21480z9;
import X.C21T;
import X.C21V;
import X.C22P;
import X.C27O;
import X.C27S;
import X.C2ES;
import X.C2ET;
import X.C2EV;
import X.C2El;
import X.C2En;
import X.C2Er;
import X.C2G0;
import X.C2G1;
import X.C2GB;
import X.C2GP;
import X.C2HH;
import X.C2HI;
import X.C2J9;
import X.C2LK;
import X.C2MA;
import X.C2P9;
import X.C2QP;
import X.C37261pJ;
import X.C37321pU;
import X.C428923w;
import X.C429223z;
import X.C436427e;
import X.C45352Eq;
import X.C45502Gh;
import X.C45992Iv;
import X.ChoreographerFrameCallbackC11990fj;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.SurfaceTexture;
import android.text.Editable;
import android.text.Spanned;
import android.util.TypedValue;
import android.view.TextureView;
import android.view.View;
import android.view.ViewGroup;
import android.webkit.DownloadListener;
import android.webkit.WebSettings;
import android.widget.FrameLayout;
import com.facebook.catalyst.views.art.ARTRenderableViewManager;
import com.facebook.catalyst.views.art.ARTSurfaceViewManager;
import com.facebook.catalyst.views.gradient.ReactAxialGradientManager;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.fbreact.fcrt.FcrtTrackerViewManager;
import com.facebook.fresco.vito.rn.ReactVitoImageManager;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.panelapp.DynamicSurfaceManager;
import com.facebook.react.panelapp.circularprogressbar.CircularProgressBarViewManager;
import com.facebook.react.panelapp.dragdrop.receiver.DragAndDropReceiverViewManager;
import com.facebook.react.panelapp.dragdrop.wrapper.DragAndDropWrapperViewManager;
import com.facebook.react.panelapp.edgefade.EdgeFadeViewManager;
import com.facebook.react.panelapp.embeddedreactview.EmbeddedReactViewManager;
import com.facebook.react.panelapp.framenumberoverlay.FrameNumberOverlayViewManager;
import com.facebook.react.panelapp.marker.PanelAppMarkerViewManager;
import com.facebook.react.panelapp.ocherovideoplayer.OCHeroVideoPlayerViewManager;
import com.facebook.react.panelapp.ocherovideoplayer.controls.OCHeroMediaControlsContainerView;
import com.facebook.react.panelapp.ocherovideoplayer.controls.OCHeroMediaControlsViewManager;
import com.facebook.react.panelapp.ocphoto360panelviewer.OCPhoto360PanelViewerViewManager;
import com.facebook.react.panelapp.panelbuttoninput.PanelButtonInputViewManager;
import com.facebook.react.panelapp.stereoheifimageview.StereoHeifImageViewManager;
import com.facebook.react.panelapp.stereoview.StereoViewManager;
import com.facebook.react.panelapp.textinput.ActivityAppTextInputManager;
import com.facebook.react.panelapp.video.ReactVideoPlayerViewManager;
import com.facebook.react.uimanager.ReactShadowNode;
import com.facebook.react.uimanager.ViewManager;
import com.facebook.react.uimanager.ViewManagerPropertyUpdater$FallbackViewManagerSetter;
import com.facebook.react.uimanager.ViewManagerPropertyUpdater$ViewManagerSetter;
import com.facebook.react.views.modal.ReactModalHostManager;
import com.facebook.react.views.progressbar.ReactProgressBarViewManager;
import com.facebook.react.views.safeareaview.ReactSafeAreaViewManager;
import com.facebook.react.views.scroll.ReactHorizontalScrollContainerViewManager;
import com.facebook.react.views.scroll.ReactHorizontalScrollViewManager;
import com.facebook.react.views.scroll.ReactScrollViewManager;
import com.facebook.react.views.swiperefresh.SwipeRefreshLayoutManager;
import com.facebook.react.views.switchview.ReactSwitchManager;
import com.facebook.react.views.text.PreparedLayoutTextViewManager;
import com.facebook.react.views.text.ReactTextViewManager;
import com.facebook.react.views.text.SelectableTextViewManager;
import com.facebook.react.views.textinput.ReactTextInputManager;
import com.facebook.react.views.unimplementedview.ReactUnimplementedViewManager;
import com.facebook.react.views.view.ReactViewManager;
import com.facebook.systrace.Systrace;
import com.horcrux.svg.CircleView;
import com.horcrux.svg.ClipPathView;
import com.horcrux.svg.EllipseView;
import com.horcrux.svg.ForeignObjectView;
import com.horcrux.svg.GroupView;
import com.horcrux.svg.ImageView;
import com.horcrux.svg.LineView;
import com.horcrux.svg.MarkerView;
import com.horcrux.svg.MaskView;
import com.horcrux.svg.PathView;
import com.horcrux.svg.PatternView;
import com.horcrux.svg.RectView;
import com.horcrux.svg.SvgViewManager;
import com.horcrux.svg.SymbolView;
import com.horcrux.svg.TSpanView;
import com.horcrux.svg.TextPathView;
import com.horcrux.svg.TextView;
import com.horcrux.svg.UseView;
import com.horcrux.svg.VirtualViewManager;
import com.meta.react.components.cometrouteroverlay.CometRouterOverlayViewManager;
import com.meta.react.components.cutout.CutoutViewManager;
import com.oculus.ocui.ocspinnernative.OCSpinnerNativeViewManager;
import com.oculus.ocui.ocsteppedprogressbarnative.OCSteppedProgressBarNativeViewManager;
import com.oculus.react.blur.BlurViewManager;
import com.oculus.react.swiperefresh.SwipeAndScrollRefreshLayoutManager;
import com.oculus.store.R;
import com.reactnativecommunity.webview.RNCWebViewManager;
import com.reactnativecommunity.webview.RNCWebViewMessagingModule;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Stack;

/* loaded from: classes.dex */
public abstract class ViewManager<T extends View, C extends ReactShadowNode<?>> extends AbstractC24531Cs {
    public InterfaceC12320gf<T> A00;
    public Map<Integer, Stack<T>> A01;

    public ViewManager(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        this.A00 = null;
        this.A01 = null;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1H9;TT;)TT; */
    public abstract View A0M(View view, C1H9 c1h9);

    /* JADX WARN: Incorrect types in method signature: (ILX/1H9;LX/0fI;LX/22P;)TT; */
    /* JADX WARN: Removed duplicated region for block: B:24:0x005e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.view.View A0N(X.C11750fI r4, X.C22P r5, X.C1H9 r6, int r7) {
        /*
            r3 = this;
            int r1 = r6.A00
            java.util.Map<java.lang.Integer, java.util.Stack<T extends android.view.View>> r0 = r3.A01
            if (r0 == 0) goto L5e
            java.lang.Integer r2 = java.lang.Integer.valueOf(r1)
            boolean r0 = r0.containsKey(r2)
            if (r0 != 0) goto L1a
            java.util.Map<java.lang.Integer, java.util.Stack<T extends android.view.View>> r1 = r3.A01
            java.util.Stack r0 = new java.util.Stack
            r0.<init>()
            r1.put(r2, r0)
        L1a:
            java.util.Map<java.lang.Integer, java.util.Stack<T extends android.view.View>> r0 = r3.A01
            java.lang.Object r1 = r0.get(r2)
            java.util.Stack r1 = (java.util.Stack) r1
            if (r1 == 0) goto L5e
            boolean r0 = r1.empty()
            if (r0 != 0) goto L5e
            java.lang.Object r1 = r1.pop()
            android.view.View r1 = (android.view.View) r1
            X.2bS r0 = X.C1FG.A00
            boolean r0 = r0.enableViewRecycling()
            if (r0 == 0) goto L47
            android.view.ViewParent r0 = r1.getParent()
            if (r0 == 0) goto L47
            android.view.ViewParent r0 = r1.getParent()
            android.view.ViewGroup r0 = (android.view.ViewGroup) r0
            r0.removeView(r1)
        L47:
            r1.setId(r7)
            r3.A0a(r1, r6)
            if (r4 == 0) goto L52
            r3.A0Z(r1, r4)
        L52:
            if (r5 == 0) goto L5d
            java.lang.Object r0 = r3.A0Q(r1, r4, r5)
            if (r0 == 0) goto L5d
            r3.A0b(r1, r0)
        L5d:
            return r1
        L5e:
            android.view.View r1 = r3.A0O(r6)
            goto L47
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.uimanager.ViewManager.A0N(X.0fI, X.22P, X.1H9, int):android.view.View");
    }

    public T A0O(C1H9 c1h9) {
        C2J9 c2j9;
        T anonymousClass265;
        if (this instanceof VirtualViewManager) {
            switch (((VirtualViewManager) this).A01.intValue()) {
                case 0:
                    return new GroupView(c1h9);
                case 1:
                    return new PathView(c1h9);
                case 2:
                    return new TextView(c1h9);
                case 3:
                    return new TSpanView(c1h9);
                case 4:
                    return new TextPathView(c1h9);
                case 5:
                    return new ImageView(c1h9);
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    return new CircleView(c1h9);
                case 7:
                    return new EllipseView(c1h9);
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                    return new LineView(c1h9);
                case 9:
                    return new RectView(c1h9);
                case 10:
                    return new ClipPathView(c1h9);
                case 11:
                    return new C2LK(c1h9);
                case 12:
                    return new UseView(c1h9);
                case 13:
                    return new SymbolView(c1h9);
                case 14:
                    C2ES c2es = new C2ES(c1h9);
                    c2es.A00 = null;
                    return c2es;
                case 15:
                    C2ET c2et = new C2ET(c1h9);
                    c2et.A00 = null;
                    return c2et;
                case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                    return new PatternView(c1h9);
                case 17:
                    return new MaskView(c1h9);
                case 18:
                    return new MarkerView(c1h9);
                default:
                    return new ForeignObjectView(c1h9);
            }
        }
        if (this instanceof ReactTextViewManager) {
            C12060fs.A0P(c1h9, 0);
            return new C2En(c1h9);
        }
        if (this instanceof ReactSwitchManager) {
            C12060fs.A0P(c1h9, 0);
            C2GP c2gp = new C2GP(c1h9);
            c2gp.A00 = true;
            c2gp.setShowText(false);
            return c2gp;
        }
        if (this instanceof ReactProgressBarViewManager) {
            C12060fs.A0P(c1h9, 0);
            C45502Gh c45502Gh = new C45502Gh(c1h9);
            c45502Gh.A03 = true;
            c45502Gh.A02 = true;
            return c45502Gh;
        }
        if (this instanceof ReactVideoPlayerViewManager) {
            C12060fs.A0P(c1h9, 0);
            return new ChoreographerFrameCallbackC11990fj(c1h9);
        }
        if (this instanceof ReactTextInputManager) {
            if (((ReactTextInputManager) this) instanceof ActivityAppTextInputManager) {
                C12060fs.A0P(c1h9, 0);
                return new C37321pU(c1h9);
            }
            C12060fs.A0P(c1h9, 0);
            C2El c2El = new C2El(c1h9);
            c2El.setInputType(c2El.getInputType() & (-131073));
            c2El.setReturnKeyType("done");
            c2El.setLayoutParams(new ViewGroup.LayoutParams(-2, -2));
            return c2El;
        }
        if (this instanceof RNCWebViewManager) {
            final C21470z7 c21470z7 = ((RNCWebViewManager) this).A00;
            C12060fs.A0P(c1h9, 0);
            final C21390yz c21390yz = new C21390yz(c1h9);
            c21390yz.A01 = null;
            c21390yz.A0C = false;
            c21390yz.A0E = false;
            c21390yz.A0B = false;
            c21390yz.A0D = false;
            c21390yz.A08 = null;
            c21390yz.A05 = (RNCWebViewMessagingModule) ((C1H9) c21390yz.getContext()).A01.A01(RNCWebViewMessagingModule.class);
            c21390yz.A02 = new C20880xi();
            C21470z7.A01(c21390yz, c21470z7);
            c1h9.A0C(c21390yz);
            WebSettings settings = c21390yz.getSettings();
            C12060fs.A0L(settings);
            settings.setBuiltInZoomControls(true);
            settings.setDisplayZoomControls(false);
            settings.setDomStorageEnabled(true);
            settings.setSupportMultipleWindows(true);
            settings.setAllowFileAccess(false);
            settings.setAllowContentAccess(false);
            settings.setAllowFileAccessFromFileURLs(false);
            settings.setAllowUniversalAccessFromFileURLs(false);
            settings.setMixedContentMode(1);
            c21390yz.setLayoutParams(new ViewGroup.LayoutParams(-1, -1));
            c21390yz.setDownloadListener(new DownloadListener() { // from class: X.0xP
                /* JADX WARN: Removed duplicated region for block: B:48:0x00db  */
                /* JADX WARN: Removed duplicated region for block: B:58:0x010b  */
                /* JADX WARN: Removed duplicated region for block: B:59:0x0110  */
                @Override // android.webkit.DownloadListener
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final void onDownloadStart(java.lang.String r9, java.lang.String r10, java.lang.String r11, java.lang.String r12, long r13) throws java.io.UnsupportedEncodingException {
                    /*
                        Method dump skipped, instructions count: 384
                        To view this dump add '--comments-level debug' option
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C20700xP.onDownloadStart(java.lang.String, java.lang.String, java.lang.String, java.lang.String, long):void");
                }
            });
            return new C21480z9(c1h9, c21390yz);
        }
        if (this instanceof BlurViewManager) {
            BlurViewManager blurViewManager = (BlurViewManager) this;
            C12060fs.A0P(c1h9, 0);
            String str = blurViewManager.A01;
            if ("backgroundRoot".equals(str)) {
                anonymousClass265 = new AnonymousClass264(c1h9, blurViewManager.A02, blurViewManager.A00);
            } else {
                if (!"backgroundMask".equals(str)) {
                    AbstractC25841Lg.A0A("Blur", "Blur type \"%s\" is not supported.", str);
                    throw new RuntimeException("Unsupported type sent to BlurViewManager");
                }
                anonymousClass265 = new AnonymousClass265(c1h9, blurViewManager.A02, blurViewManager.A00);
            }
            return anonymousClass265;
        }
        if (this instanceof CutoutViewManager) {
            C12060fs.A0P(c1h9, 0);
            return new C2EV(c1h9);
        }
        if (this instanceof CometRouterOverlayViewManager) {
            C12060fs.A0P(c1h9, 0);
            return new C21T(c1h9);
        }
        if (this instanceof ReactUnimplementedViewManager) {
            C12060fs.A0P(c1h9, 0);
            return new C436427e(c1h9);
        }
        if (this instanceof SwipeRefreshLayoutManager) {
            if (!(((SwipeRefreshLayoutManager) this) instanceof SwipeAndScrollRefreshLayoutManager)) {
                throw C008403u.createAndThrow();
            }
            C12060fs.A0P(c1h9, 0);
            return new C45992Iv(c1h9);
        }
        if (this instanceof ReactScrollViewManager) {
            return ((ReactScrollViewManager) this).A0k(c1h9);
        }
        if (this instanceof ReactHorizontalScrollViewManager) {
            return ((ReactHorizontalScrollViewManager) this).A0k(c1h9);
        }
        if (this instanceof ReactSafeAreaViewManager) {
            C12060fs.A0P(c1h9, 0);
            return new AnonymousClass251(c1h9);
        }
        if (this instanceof ReactModalHostManager) {
            C12060fs.A0P(c1h9, 0);
            return new C429223z(c1h9);
        }
        if (this instanceof RootViewManager) {
            C12060fs.A0P(c1h9, 0);
            return new FrameLayout(c1h9);
        }
        if (this instanceof StereoViewManager) {
            StereoViewManager stereoViewManager = (StereoViewManager) this;
            C12060fs.A0P(c1h9, 0);
            return new C1IR(c1h9, stereoViewManager.A00, stereoViewManager.A01);
        }
        if (this instanceof PanelButtonInputViewManager) {
            C12060fs.A0P(c1h9, 0);
            return new C27O(c1h9);
        }
        if (this instanceof OCHeroMediaControlsViewManager) {
            C12060fs.A0P(c1h9, 0);
            return new OCHeroMediaControlsContainerView(c1h9);
        }
        if (this instanceof OCHeroVideoPlayerViewManager) {
            throw new UnsupportedOperationException("Use createViewInstance with initialProps instead");
        }
        if (this instanceof EmbeddedReactViewManager) {
            C12060fs.A0P(c1h9, 0);
            return new C21V(c1h9);
        }
        if (this instanceof DragAndDropWrapperViewManager) {
            C12060fs.A0P(c1h9, 0);
            return new C37261pJ(c1h9);
        }
        if (this instanceof DragAndDropReceiverViewManager) {
            C12060fs.A0P(c1h9, 0);
            final C1pR c1pR = new C1pR(c1h9);
            c1pR.setOnDragListener(new View.OnDragListener() { // from class: X.1pI
                /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
                /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
                /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
                java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
                	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
                	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
                	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
                	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
                 */
                /* JADX WARN: Removed duplicated region for block: B:119:? A[ADDED_TO_REGION, RETURN, SYNTHETIC] */
                /* JADX WARN: Removed duplicated region for block: B:32:0x0080  */
                /* JADX WARN: Removed duplicated region for block: B:58:0x010a  */
                @Override // android.view.View.OnDragListener
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final boolean onDrag(android.view.View r10, android.view.DragEvent r11) {
                    /*
                        Method dump skipped, instructions count: 552
                        To view this dump add '--comments-level debug' option
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.ViewOnDragListenerC37251pI.onDrag(android.view.View, android.view.DragEvent):boolean");
                }
            });
            return c1pR;
        }
        if (this instanceof DynamicSurfaceManager) {
            C12060fs.A0P(c1h9, 0);
            return new C428923w(c1h9, (DynamicSurfaceManager) this);
        }
        if (this instanceof OCSteppedProgressBarNativeViewManager) {
            C12060fs.A0P(c1h9, 0);
            C2GB c2gb = new C2GB(c1h9);
            c2gb.A05(1);
            return c2gb;
        }
        if (!(this instanceof OCSpinnerNativeViewManager)) {
            if (this instanceof StereoHeifImageViewManager) {
                C12060fs.A0P(c1h9, 0);
                C15560mt c15560mt = new C15560mt(c1h9);
                c15560mt.A03 = new C10070cN(c1h9, 6, c15560mt);
                c15560mt.A02 = new C10070cN(c1h9, 7, c15560mt);
                c15560mt.A05 = new C08110Xi(c1h9, 1, c15560mt);
                c15560mt.A04 = new C10100cR(c1h9, 1, c15560mt);
                return c15560mt;
            }
            if (this instanceof OCPhoto360PanelViewerViewManager) {
                C12060fs.A0P(c1h9, 0);
                return new C2QP(c1h9, null, 0);
            }
            if (this instanceof FrameNumberOverlayViewManager) {
                C12060fs.A0P(c1h9, 0);
                return new C27S(c1h9);
            }
            if (this instanceof CircularProgressBarViewManager) {
                C12060fs.A0P(c1h9, 0);
                return new C2G0(c1h9);
            }
            if (!(this instanceof ARTSurfaceViewManager)) {
                throw new UnsupportedOperationException("createViewInstance() method is not supported on ARTRenderableViewManager.");
            }
            C12060fs.A0P(c1h9, 0);
            C15350mV c15350mV = new C15350mV(c1h9);
            c15350mV.setOpaque(false);
            return c15350mV;
        }
        C12060fs.A0P(c1h9, 0);
        C2HI c2hi = new C2HI(c1h9);
        Context context = c2hi.getContext();
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(null, AbstractC46452Kz.A09, 0, 0);
        try {
            boolean z = typedArrayObtainStyledAttributes.getBoolean(0, true);
            int integer = typedArrayObtainStyledAttributes.getInteger(3, 0);
            typedArrayObtainStyledAttributes.getInt(2, 0);
            C1VU.A00(2);
            TypedValue typedValue = new TypedValue();
            context.getTheme().resolveAttribute(R.attr.ocBackgroundFillPrimary, typedValue, true);
            int i = typedValue.data;
            if (typedArrayObtainStyledAttributes.hasValue(4)) {
                int i2 = typedArrayObtainStyledAttributes.getInt(4, C2J9.LARGE.mValue);
                C2J9[] c2j9ArrValues = C2J9.values();
                int length = c2j9ArrValues.length;
                for (int i3 = 0; i3 < length; i3++) {
                    c2j9 = c2j9ArrValues[i3];
                    if (i2 == c2j9.mValue) {
                        break;
                    }
                }
                c2j9 = C2J9.SMALL;
            } else {
                c2j9 = C2J9.SMALL;
            }
            C2G1 c2g1 = new C2G1(context, c2j9);
            c2hi.A00 = c2g1;
            c2hi.addView(c2g1);
            c2hi.A00.A07(z);
            c2hi.A00.A05(integer);
            if (!z) {
                C2G1 c2g12 = c2hi.A00;
                c2g12.A0K = new int[]{i, i, i, i};
                c2g12.A0D = null;
                c2g12.A0J = null;
                c2g12.A0C = null;
                c2g12.invalidate();
            }
            return c2hi;
        } finally {
            typedArrayObtainStyledAttributes.recycle();
        }
    }

    public InterfaceC12320gf<T> A0P() {
        if (this instanceof InterfaceC11770fL) {
            ReactSoftExceptionLogger.A00("ViewManager", new C1FH(AbstractC10410d4.A0O("ViewManager using codegen must override getDelegate method (name: ", getName(), ").")));
        }
        return (InterfaceC12320gf<T>) new InterfaceC12320gf<T>(this) { // from class: X.1FP
            public final ViewManager<T, ?> A00;
            public final ViewManagerPropertyUpdater$ViewManagerSetter<ViewManager<T, ?>, T> A01;

            {
                this.A00 = this;
                Class<?> cls = this.getClass();
                Map<Class<?>, ViewManagerPropertyUpdater$ViewManagerSetter<?, ?>> map = C1FR.A01;
                ViewManagerPropertyUpdater$ViewManagerSetter<ViewManager<T, ?>, T> viewManagerPropertyUpdater$FallbackViewManagerSetter = (ViewManagerPropertyUpdater$ViewManagerSetter) map.get(cls);
                if (viewManagerPropertyUpdater$FallbackViewManagerSetter == null) {
                    viewManagerPropertyUpdater$FallbackViewManagerSetter = (ViewManagerPropertyUpdater$ViewManagerSetter) C1FR.A00(cls);
                    viewManagerPropertyUpdater$FallbackViewManagerSetter = viewManagerPropertyUpdater$FallbackViewManagerSetter == null ? new ViewManagerPropertyUpdater$FallbackViewManagerSetter<>(cls) : viewManagerPropertyUpdater$FallbackViewManagerSetter;
                    map.put(cls, viewManagerPropertyUpdater$FallbackViewManagerSetter);
                }
                this.A01 = viewManagerPropertyUpdater$FallbackViewManagerSetter;
            }

            /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Lcom/facebook/react/bridge/ReadableArray;)V */
            @Override // X.InterfaceC12320gf
            public final void AJo(View view, ReadableArray readableArray, String str) {
            }

            /* JADX WARN: Multi-variable type inference failed */
            @Override // X.InterfaceC12320gf
            public final void AMK(T t, String str, Object obj) {
                C12060fs.A0P(t, 0);
                C12060fs.A0P(obj, 1);
                this.A01.AMJ(t, this.A00, str, obj);
            }
        };
    }

    public Object A0Q(T t, C11750fI c11750fI, C22P c22p) {
        return null;
    }

    public Map<String, Object> A0R() {
        return null;
    }

    public Map<String, Object> A0S() {
        return null;
    }

    public final void A0T() {
        if (C1FG.A00.enableViewRecycling()) {
            this.A01 = new HashMap();
        }
    }

    public void A0U(int i) {
        Map<Integer, Stack<T>> map = this.A01;
        if (map != null) {
            map.remove(Integer.valueOf(i));
        }
    }

    public void A0V(T t) {
        Stack stack;
        View viewA0M;
        StringBuilder sb;
        Context context = t.getContext();
        if (context == null) {
            sb = new StringBuilder("onDropViewInstance: view [");
            sb.append(t.getId());
            sb.append("] has a null context");
        } else {
            if (context instanceof C1H9) {
                C1H9 c1h9 = (C1H9) context;
                int i = c1h9.A00;
                Map<Integer, Stack<T>> map = this.A01;
                if (map == null || (stack = map.get(Integer.valueOf(i))) == null || (viewA0M = A0M(t, c1h9)) == null) {
                    return;
                }
                stack.push(viewA0M);
                return;
            }
            sb = new StringBuilder("onDropViewInstance: view [");
            sb.append(t.getId());
            sb.append("] has a context that is not a ThemedReactContext: ");
            sb.append(context);
        }
        AbstractC25841Lg.A05("ViewManager", sb.toString());
    }

    public void A0W(T t) {
    }

    public void A0X(T t, int i, int i2, int i3, int i4) {
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Lcom/facebook/react/bridge/ReadableArray;)V */
    public void A0Y(View view, ReadableArray readableArray, String str) {
        InterfaceC12320gf<T> interfaceC12320gfA0P = this.A00;
        if (interfaceC12320gfA0P == null) {
            interfaceC12320gfA0P = A0P();
            this.A00 = interfaceC12320gfA0P;
        }
        interfaceC12320gfA0P.AJo(view, readableArray, str);
    }

    public final void A0Z(T t, C11750fI c11750fI) {
        InterfaceC12320gf<T> interfaceC12320gfA0P = this.A00;
        if (interfaceC12320gfA0P == null) {
            interfaceC12320gfA0P = A0P();
            this.A00 = interfaceC12320gfA0P;
        }
        Iterator<Map.Entry<String, Object>> entryIterator = c11750fI.A00.getEntryIterator();
        while (entryIterator.hasNext()) {
            Map.Entry<String, Object> next = entryIterator.next();
            interfaceC12320gfA0P.AMK(t, next.getValue(), next.getKey());
        }
        A0W(t);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1H9;TT;)V */
    public void A0a(View view, C1H9 c1h9) {
    }

    public void A0b(T t, Object obj) {
        int length;
        if (this instanceof ReactTextViewManager) {
            C2En c2En = (C2En) t;
            C12060fs.A0P(c2En, 0);
            C12060fs.A0P(obj, 1);
            C2P9 c2p9 = new C2P9();
            Systrace.A02(8192L, "ReactTextViewManager.updateExtraData");
            try {
                C2MA c2ma = (C2MA) obj;
                Spanned spanned = c2ma.A04;
                c2En.setText(c2ma);
                C2HH c2hh = new C2HH(spanned);
                if (c2hh.A00.size() <= 0) {
                    c2hh = null;
                }
                c2En.setTag(R.id.accessibility_links, c2hh);
                int i = C2Er.A03;
                C45352Eq c45352Eq = new C45352Eq(c2En, c2En.getImportantForAccessibility(), c2En.isFocusable());
                c45352Eq.A00 = (C2HH) ((C2Er) c45352Eq).A01.getTag(R.id.accessibility_links);
                AbstractC45422Fe.A05(c2En, c45352Eq);
                c2p9.close();
                return;
            } catch (Throwable th) {
                try {
                    throw th;
                } catch (Throwable th2) {
                    AbstractC14800lP.A00(c2p9, th);
                    throw th2;
                }
            }
        }
        if (this instanceof ReactTextInputManager) {
            C2El c2El = (C2El) t;
            C12060fs.A0P(c2El, 0);
            C12060fs.A0P(obj, 1);
            if (obj instanceof C2MA) {
                if (c2El.getSelectionStart() == c2El.getSelectionEnd()) {
                    Editable text = c2El.getText();
                    length = ((C2MA) obj).A04.length() - ((text != null ? text.length() : 0) - c2El.getSelectionStart());
                } else {
                    length = -1;
                }
                C2MA c2ma2 = (C2MA) obj;
                C12060fs.A0P(c2ma2, 0);
                C2El.A05(c2ma2, c2El);
                if (c2ma2.A00 < c2El.A02 || length == -1) {
                    return;
                }
                c2El.setSelection(C2El.A02(c2El, length), C2El.A02(c2El, length));
                return;
            }
            return;
        }
        if ((this instanceof ReactSwitchManager) || (this instanceof ReactProgressBarViewManager)) {
            return;
        }
        if (this instanceof ViewGroupManager) {
            if (((ViewGroupManager) this) instanceof SvgViewManager) {
                t.invalidate();
            }
        } else {
            if ((this instanceof SimpleViewManager) || (this instanceof ReactVideoPlayerViewManager)) {
                return;
            }
            if (!(this instanceof ARTSurfaceViewManager)) {
                throw new UnsupportedOperationException("updateExtraData() method is not supported on ARTRenderableViewManager.");
            }
            TextureView textureView = (TextureView) t;
            C12060fs.A0P(textureView, 0);
            C12060fs.A0P(obj, 1);
            SurfaceTexture surfaceTexture = textureView.getSurfaceTexture();
            textureView.setSurfaceTextureListener(null);
            if (surfaceTexture != null) {
                throw new NullPointerException("surface");
            }
        }
    }

    @Override // com.facebook.react.bridge.NativeModule
    public String getName() {
        if (this instanceof ReactTextInputManager) {
            return "AndroidTextInput";
        }
        if (this instanceof ReactTextViewManager) {
            return ((ReactTextViewManager) this) instanceof SelectableTextViewManager ? "RCTSelectableText" : "RCTText";
        }
        if (this instanceof PreparedLayoutTextViewManager) {
            return "RCTText";
        }
        if (this instanceof ReactSwitchManager) {
            return "AndroidSwitch";
        }
        if (this instanceof ReactProgressBarViewManager) {
            return "AndroidProgressBar";
        }
        if (this instanceof ReactVideoPlayerViewManager) {
            return "VideoPlayer";
        }
        if (this instanceof BlurViewManager) {
            return "Blur";
        }
        if (this instanceof CutoutViewManager) {
            return "CutoutView";
        }
        if (this instanceof CometRouterOverlayViewManager) {
            return "CometRouterOverlayView";
        }
        if (this instanceof VirtualViewManager) {
            return ((VirtualViewManager) this).A02;
        }
        if (this instanceof ReactUnimplementedViewManager) {
            return "UnimplementedNativeView";
        }
        if (this instanceof SwipeRefreshLayoutManager) {
            return "AndroidSwipeRefreshLayout";
        }
        if (this instanceof ReactScrollViewManager) {
            return "RCTScrollView";
        }
        if (this instanceof ReactHorizontalScrollViewManager) {
            return "AndroidHorizontalScrollView";
        }
        if (!(this instanceof ReactViewManager)) {
            return this instanceof ReactSafeAreaViewManager ? "RCTSafeAreaView" : this instanceof ReactModalHostManager ? "RCTModalHostView" : this instanceof RootViewManager ? "RootView" : this instanceof StereoViewManager ? "StereoView" : this instanceof PanelButtonInputViewManager ? "PanelButtonInputView" : this instanceof OCHeroMediaControlsViewManager ? "OCHeroMediaControls" : this instanceof OCHeroVideoPlayerViewManager ? "OCHeroVideoPlayer" : this instanceof EmbeddedReactViewManager ? "EmbeddedReactView" : this instanceof EdgeFadeViewManager ? "EdgeFade" : this instanceof DragAndDropWrapperViewManager ? "DragAndDropWrapperView" : this instanceof DragAndDropReceiverViewManager ? "DragAndDropReceiverView" : this instanceof DynamicSurfaceManager ? "DynamicSurface" : this instanceof OCSteppedProgressBarNativeViewManager ? "OCSteppedProgressBarNativeView" : this instanceof OCSpinnerNativeViewManager ? "OCSpinnerNativeView" : this instanceof StereoHeifImageViewManager ? "StereoHeifImageView" : this instanceof OCPhoto360PanelViewerViewManager ? "OCPhoto360PanelViewer" : this instanceof PanelAppMarkerViewManager ? "PanelAppMarkerView" : this instanceof FrameNumberOverlayViewManager ? "FrameNumberOverlayView" : this instanceof CircularProgressBarViewManager ? "CircularProgressBarView" : this instanceof ReactVitoImageManager ? "RCTImageView" : this instanceof FcrtTrackerViewManager ? "FcrtTrackerView" : this instanceof ReactAxialGradientManager ? "RCTAxialGradientView" : this instanceof ARTSurfaceViewManager ? "ARTSurfaceView" : ((ARTRenderableViewManager) this).A00;
        }
        ReactViewManager reactViewManager = (ReactViewManager) this;
        return reactViewManager instanceof SvgViewManager ? "RNSVGSvgViewAndroid" : reactViewManager instanceof ReactHorizontalScrollContainerViewManager ? "AndroidHorizontalScrollContentView" : "RCTView";
    }

    public ViewManager() {
        super(null);
        this.A00 = null;
        this.A01 = null;
    }
}
