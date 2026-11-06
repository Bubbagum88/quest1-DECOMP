package com.facebook.react.panelapp.ocherovideoplayer;

import X.AbstractC03250Dx;
import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC11350ec;
import X.AbstractC11490eq;
import X.AbstractC17370qf;
import X.AbstractC24531Cs;
import X.AbstractC30911e2;
import X.AbstractC32351gh;
import X.AbstractC36071nI;
import X.AnonymousClass035;
import X.AnonymousClass130;
import X.C07N;
import X.C08G;
import X.C08H;
import X.C08I;
import X.C08X;
import X.C08Y;
import X.C0O9;
import X.C0OF;
import X.C0OG;
import X.C0f2;
import X.C11250eS;
import X.C11590f0;
import X.C11600f1;
import X.C11640f6;
import X.C11690fB;
import X.C11700fC;
import X.C11710fD;
import X.C11740fH;
import X.C11750fI;
import X.C12060fs;
import X.C12230gM;
import X.C12780hR;
import X.C16050nx;
import X.C1H9;
import X.C1VU;
import X.C22P;
import X.C2AL;
import X.C31671fY;
import X.C36021nD;
import X.InterfaceC11770fL;
import X.InterfaceC11790fN;
import X.InterfaceC12320gf;
import X.InterfaceC16980pn;
import X.InterfaceC24901Fq;
import X.InterfaceC25191Hl;
import X.InterfaceC31911fw;
import android.content.ComponentCallbacks2;
import android.content.Context;
import android.content.res.Configuration;
import android.util.Log;
import android.view.View;
import android.view.ViewParent;
import android.widget.ImageView;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Set;
import java.util.Stack;

/* loaded from: classes.dex */
public final class OCHeroVideoPlayerViewManager extends ViewGroupManager implements InterfaceC11790fN, InterfaceC25191Hl, InterfaceC24901Fq, ComponentCallbacks2, InterfaceC11770fL {
    public final AbstractC05910Op A00;
    public final C0f2 A01;
    public final C11600f1 A02;
    public final C11250eS A03;
    public final InterfaceC16980pn A04;
    public final InterfaceC16980pn A05;
    public final InterfaceC16980pn A06;
    public final InterfaceC31911fw A07;
    public final boolean A08;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OCHeroVideoPlayerViewManager(AbstractC05910Op abstractC05910Op, boolean z) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        this.A00 = abstractC05910Op;
        this.A08 = z;
        this.A05 = new C36021nD(new C12780hR(this, 4));
        Integer num = C1VU.A0C;
        this.A04 = AbstractC36071nI.A00(num, new C12780hR(this, 3));
        this.A06 = AbstractC36071nI.A00(num, new C12780hR(this, 5));
        this.A03 = new C11250eS(this, C08X.A00.ABD().booleanValue());
        this.A01 = new C0f2();
        this.A02 = new C11600f1();
        this.A07 = new C31671fY(null);
        abstractC05910Op.A0C(this);
        abstractC05910Op.A0B.add(this);
        abstractC05910Op.registerComponentCallbacks(this);
    }

    public static final boolean A00(C11590f0 c11590f0, String str) {
        ViewParent parent = c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().getParent();
        C11590f0 c11590f02 = parent instanceof C11590f0 ? (C11590f0) parent : null;
        if (c11590f02 == null) {
            return false;
        }
        String str2 = c11590f02.A0I;
        boolean zEquals = c11590f0.equals(c11590f02);
        if (str2 == null) {
            if (zEquals) {
                return false;
            }
        } else if (zEquals || c11590f02.A0G.A01(c11590f02, str2) == C1VU.A00) {
            return false;
        }
        if (C08I.A00) {
            boolean z = C08I.A01;
            int id = c11590f0.getId();
            int id2 = c11590f02.getId();
            StringBuilder sb = new StringBuilder("Discarding update for videoPlayer for container: ");
            sb.append(id);
            sb.append(" - videoParentId: ");
            sb.append(id2);
            sb.append(" - operation: ");
            sb.append(str);
            if (z) {
                Log.w("OCHeroVideoPlayerViewManager", sb.toString());
            }
        }
        return true;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View A0N(C11750fI c11750fI, C22P c22p, C1H9 c1h9, int i) {
        C12060fs.A0P(c1h9, 1);
        String string = c11750fI != null ? c11750fI.A00.getString("sharedVideoKey") : null;
        if (C08I.A00 && C08I.A01) {
            Log.w("OCHeroVideoPlayerViewManager", AbstractC10410d4.A0K("createViewInstance [", "]", i));
        }
        Set<String> set = C11590f0.A0N;
        C0f2 c0f2 = this.A01;
        int i2 = c1h9.A00;
        Map<Integer, C11640f6<C0O9>> map = c0f2.A00;
        Integer numValueOf = Integer.valueOf(i2);
        C11640f6<C0O9> c11640f6 = map.get(numValueOf);
        if (c11640f6 == null) {
            c11640f6 = new C11640f6<>();
            map.put(numValueOf, c11640f6);
        }
        C11590f0 c11590f0 = new C11590f0(c11640f6, this.A02, (C08G) this.A04.getValue(), (C08H) this.A06.getValue(), c1h9, (C07N) this.A05.getValue(), this.A03, string, this.A07, i, this.A08);
        c11590f0.setId(i);
        A0a(c11590f0, c1h9);
        if (c11750fI != null) {
            A0Z(c11590f0, c11750fI);
        }
        if (c22p != null) {
            A0Q(c11590f0, c11750fI, c22p);
        }
        return c11590f0;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C11590f0> A0P() {
        return new C11740fH(this);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map<String, Object> A0S() {
        Map<String, Object> mapA0S = super.A0S();
        if (mapA0S == null) {
            mapA0S = new LinkedHashMap<>();
        }
        C12230gM c12230gM = new C12230gM("registrationName", "onFirstFrameRendered");
        mapA0S.put("topFirstFrameRendered", Collections.singletonMap(c12230gM.first, c12230gM.second));
        C12230gM c12230gM2 = new C12230gM("registrationName", "onVideoStateChanged");
        mapA0S.put("topVideoStateChanged", Collections.singletonMap(c12230gM2.first, c12230gM2.second));
        C12230gM c12230gM3 = new C12230gM("registrationName", "onProgressChanged");
        mapA0S.put("topProgressChanged", Collections.singletonMap(c12230gM3.first, c12230gM3.second));
        C12230gM c12230gM4 = new C12230gM("registrationName", "onPlayerIDChanged");
        mapA0S.put("topPlayerIDChanged", Collections.singletonMap(c12230gM4.first, c12230gM4.second));
        C12230gM c12230gM5 = new C12230gM("registrationName", "onVideoSizeChanged");
        mapA0S.put("topVideoSizeChanged", Collections.singletonMap(c12230gM5.first, c12230gM5.second));
        return mapA0S;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final void A0U(int i) {
        super.A0U(i);
        C11640f6<C0O9> c11640f6Remove = this.A01.A00.remove(Integer.valueOf(i));
        if (c11640f6Remove != null) {
            C0f2.A00(c11640f6Remove);
        }
        C11600f1 c11600f1 = this.A02;
        ArrayList arrayList = new ArrayList();
        Map<String, C11700fC> map = c11600f1.A00;
        for (Map.Entry<String, C11700fC> entry : map.entrySet()) {
            String key = entry.getKey();
            Stack<C11690fB> stack = entry.getValue().A01;
            AbstractC11490eq.A0S(stack, new C11710fD(i));
            if (stack.isEmpty()) {
                arrayList.add(key);
            }
        }
        Iterator it = arrayList.iterator();
        while (it.hasNext()) {
            String str = (String) it.next();
            map.remove(str);
            if (C08I.A00 && C08I.A01) {
                Log.w("OCHeroVideoPlayerViewManager", AbstractC10410d4.A0P("---- [OCSharedVideoPlayers] Removed key from Map due to surface stop - key: ", str, ", surfaceId: ", i));
            }
        }
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0V(View view) {
        final C11590f0 c11590f0 = (C11590f0) view;
        C12060fs.A0P(c11590f0, 0);
        super.A0V(c11590f0);
        if (C08I.A00) {
            boolean z = C08I.A01;
            int id = c11590f0.getId();
            if (z) {
                Log.w("OCHeroVideoPlayerViewManager", AbstractC10410d4.A0K("onDropViewInstance [", "]", id));
            }
        }
        String str = c11590f0.A0I;
        if (str == null) {
            C11590f0.A09(c11590f0);
            return;
        }
        C11600f1 c11600f1 = c11590f0.A0G;
        if (c11600f1.A06(str)) {
            c11600f1.A00.remove(str);
            if (C08I.A00 && C08I.A01) {
                Log.w("OCHeroVideoPlayerViewManager", AbstractC10410d4.A0G("---- [OCSharedVideoPlayers] Removed key from Map - key: ", str));
            }
            if (C08I.A00) {
                boolean z2 = C08I.A01;
                int id2 = c11590f0.getId();
                if (z2) {
                    Log.w("OCHeroVideoPlayerViewManager", AbstractC10410d4.A0X("Queuing videoPlayer for recycle - Key : ", str, " - container: [", "]", id2));
                }
            }
            c11590f0.A0F.post(new Runnable() { // from class: X.0f4
                public static final String __redex_internal_original_name = "OCHeroVideoPlayerContainerView$onDropViewInstance$2";

                @Override // java.lang.Runnable
                public final void run() {
                    C11590f0 c11590f02 = c11590f0;
                    Set<String> set = C11590f0.A0N;
                    C11600f1 c11600f12 = c11590f02.A0G;
                    String str2 = c11590f02.A0I;
                    if (c11600f12.A06(str2)) {
                        C11590f0.A09(c11590f02);
                        return;
                    }
                    if (C08I.A00) {
                        boolean z3 = C08I.A01;
                        int id3 = c11590f02.getId();
                        if (z3) {
                            Log.w("OCHeroVideoPlayerViewManager", AbstractC10410d4.A0X("VideoPlayer is still in use - Key : ", str2, " - container: [", "]", id3));
                        }
                    }
                }
            });
        }
    }

    @Override // X.InterfaceC24901Fq
    public final void AIL(boolean z) {
    }

    @Override // X.InterfaceC11790fN
    public final InterfaceC31911fw getCoroutineContext() {
        return this.A07;
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        if (C08I.A00 && C08I.A01) {
            Log.w("OCHeroVideoPlayerViewManager", "invalidate");
        }
        AbstractC30911e2.A02(AbstractC32351gh.A00, new AnonymousClass130(this, null, 11), this);
        AbstractC17370qf.A01(null, this.A07);
        AbstractC05910Op abstractC05910OpA0B = AbstractC24531Cs.A0B(this);
        abstractC05910OpA0B.unregisterComponentCallbacks(this);
        abstractC05910OpA0B.A0B.remove(this);
        abstractC05910OpA0B.A0D(this);
        this.A01.A01();
    }

    @Override // android.content.ComponentCallbacks
    public final void onConfigurationChanged(Configuration configuration) {
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostDestroy() {
        if (C08I.A00 && C08I.A01) {
            Log.w("OCHeroVideoPlayerViewManager", "onHostDestroy");
        }
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostPause() {
        if (C08I.A00 && C08I.A01) {
            Log.w("OCHeroVideoPlayerViewManager", "onHostPause");
        }
        this.A03.AFe();
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostResume() {
        if (C08I.A00 && C08I.A01) {
            Log.w("OCHeroVideoPlayerViewManager", "onHostResume");
        }
        this.A03.AGs();
    }

    @Override // android.content.ComponentCallbacks
    public final void onLowMemory() {
        if (C08I.A00 && C08I.A01) {
            Log.w("OCHeroVideoPlayerViewManager", "onLowMemory - releasing pooled video players");
        }
        this.A01.A01();
    }

    @Override // android.content.ComponentCallbacks2
    public final void onTrimMemory(int i) {
        if (i >= 10) {
            if (C08I.A00 && C08I.A01) {
                Log.w("OCHeroVideoPlayerViewManager", AbstractC10410d4.A0K("onTrimMemory level=", " - releasing pooled video players", i));
            }
            this.A01.A01();
        }
    }

    @ReactProp(defaultBoolean = true, name = "autoPlay")
    public void setAutoPlay(C11590f0 c11590f0, boolean z) {
        C12060fs.A0P(c11590f0, 0);
        if (A00(c11590f0, "Prop autoplay")) {
            return;
        }
        c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().A0M = z;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    @ReactProp(defaultFloat = 0.0f, name = "borderRadius")
    /* renamed from: setBorderRadius, reason: merged with bridge method [inline-methods] */
    public void A0f(C11590f0 c11590f0, float f) {
        C12060fs.A0P(c11590f0, 0);
        if (A00(c11590f0, "Prop borderRadius")) {
            return;
        }
        c11590f0.setBorderRadius(f);
    }

    @ReactProp(defaultBoolean = false, name = "dualFrameExecutionEligible")
    public void setDualFrameExecutionEligible(C11590f0 c11590f0, boolean z) {
        C12060fs.A0P(c11590f0, 0);
        c11590f0.A03 = z;
        C11590f0.A07(c11590f0);
    }

    @ReactProp(defaultBoolean = false, name = "enableJoystickControls")
    public void setEnableJoystickControls(C11590f0 c11590f0, boolean z) {
        C12060fs.A0P(c11590f0, 0);
        if (A00(c11590f0, "Prop enableJoystickControls")) {
            return;
        }
        c11590f0.A04 = z;
    }

    @ReactProp(defaultBoolean = false, name = "enableParallax")
    public void setEnableParallax(C11590f0 c11590f0, boolean z) {
        C12060fs.A0P(c11590f0, 0);
        if (A00(c11590f0, "Prop enableParallax")) {
            return;
        }
        c11590f0.A05 = z;
    }

    @ReactProp(defaultBoolean = true, name = "enableTouch")
    public void setEnableTouch(C11590f0 c11590f0, boolean z) {
        C12060fs.A0P(c11590f0, 0);
        if (A00(c11590f0, "Prop enableTouch")) {
            return;
        }
        c11590f0.A06 = z;
    }

    @ReactProp(defaultBoolean = false, name = "forceMono")
    public void setForceMono(C11590f0 c11590f0, boolean z) {
        C12060fs.A0P(c11590f0, 0);
        if (A00(c11590f0, "Prop forceMono")) {
            return;
        }
        c11590f0.setForceMono(z);
    }

    @ReactProp(defaultBoolean = true, name = "loop")
    public void setLoop(C11590f0 c11590f0, boolean z) {
        C12060fs.A0P(c11590f0, 0);
        if (A00(c11590f0, "Prop loop")) {
            return;
        }
        c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().setLoop(z);
    }

    @ReactProp(defaultBoolean = false, name = "muted")
    public void setMuted(C11590f0 c11590f0, boolean z) {
        C12060fs.A0P(c11590f0, 0);
        if (A00(c11590f0, "Prop muted")) {
            return;
        }
        if (C08I.A00) {
            boolean z2 = C08I.A01;
            int id = c11590f0.getId();
            StringBuilder sb = new StringBuilder("ViewProp[");
            sb.append(id);
            sb.append("] - setMuted ");
            sb.append(z);
            if (z2) {
                Log.w("OCHeroVideoPlayerViewManager", sb.toString());
            }
        }
        c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().A0k.A02(Float.valueOf(z ? 0.0f : 1.0f));
    }

    @ReactProp(defaultFloat = 0.4f, name = "parallaxPitchSensitivity")
    public void setParallaxPitchSensitivity(C11590f0 c11590f0, float f) {
        C12060fs.A0P(c11590f0, 0);
        A00(c11590f0, "Prop parallaxPitchSensitivity");
    }

    @ReactProp(defaultFloat = 0.68f, name = "parallaxYawSensitivity")
    public void setParallaxYawSensitivity(C11590f0 c11590f0, float f) {
        C12060fs.A0P(c11590f0, 0);
        A00(c11590f0, "Prop parallaxYawSensitivity");
    }

    @ReactProp(name = "placeholderUri")
    public void setPlaceholderUri(C11590f0 c11590f0, String str) {
        ImageView imageView;
        C12060fs.A0P(c11590f0, 0);
        if (A00(c11590f0, "Prop placeholderUri")) {
            return;
        }
        C0O9 videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer = c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer();
        if (str == null) {
            if (videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A0s && (imageView = videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A05) != null) {
                C2AL.A00(imageView);
            }
            ImageView imageView2 = videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A05;
            if (imageView2 != null) {
                videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.removeView(imageView2);
            }
            videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A05 = null;
            C16050nx c16050nx = videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A09;
            if (c16050nx != null) {
                videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.removeView(c16050nx);
            }
            videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A09 = null;
            videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A0E = null;
            return;
        }
        videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A0E = str;
        if (videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A0s) {
            ImageView imageView3 = videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A05;
            if (imageView3 == null) {
                imageView3 = new ImageView(videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.getContext());
            }
            if (videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A05 == null) {
                videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.addView(imageView3);
                videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A05 = imageView3;
            }
        } else {
            C16050nx c16050nx2 = videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A09;
            if (c16050nx2 == null) {
                Context context = videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.getContext();
                C12060fs.A0L(context);
                c16050nx2 = new C16050nx(context);
            }
            if (videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A09 == null) {
                videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.addView(c16050nx2);
                videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A09 = c16050nx2;
            }
        }
        C0O9.A06(videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer);
    }

    @ReactProp(name = "playbackSpeed")
    public void setPlaybackSpeed(C11590f0 c11590f0, float f) {
        C12060fs.A0P(c11590f0, 0);
        if (A00(c11590f0, "Prop playbackSpeed")) {
            return;
        }
        c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().A0g.A02(Float.valueOf(AbstractC11350ec.A00(f, 0.5f, 2.0f)));
    }

    @ReactProp(defaultInt = 0, name = "popOut")
    public void setPopOut(C11590f0 c11590f0, int i) {
        C12060fs.A0P(c11590f0, 0);
        if (A00(c11590f0, "Prop popOut")) {
            return;
        }
        c11590f0.setPopOut(i);
    }

    @ReactProp(name = "resizeMode")
    public void setResizeMode(C11590f0 c11590f0, String str) {
        C0OG c0og;
        C12060fs.A0P(c11590f0, 0);
        if (A00(c11590f0, "Prop resizeMode")) {
            return;
        }
        if (str != null) {
            int iHashCode = str.hashCode();
            if (iHashCode != -1881872635) {
                if (iHashCode != 94852023) {
                    if (iHashCode == 951526612 && str.equals("contain")) {
                        c0og = C0OG.A02;
                        c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().setResizeMode(c0og);
                        return;
                    }
                } else if (str.equals("cover")) {
                    c0og = C0OG.A03;
                    c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().setResizeMode(c0og);
                    return;
                }
            } else if (str.equals("stretch")) {
                c0og = C0OG.A04;
                c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().setResizeMode(c0og);
                return;
            }
        }
        if (C08I.A00 && C08I.A01) {
            Log.w("OCHeroVideoPlayerViewManager", AbstractC10410d4.A0O("Resize mode '", str, "' is not supported."));
        }
    }

    @ReactProp(name = "sharedVideoKey")
    public void setSharedVideoKey(C11590f0 c11590f0, String str) {
    }

    @ReactProp(name = "source")
    public void setSource(C11590f0 c11590f0, ReadableMap readableMap) {
        String string;
        Object next;
        ArrayList arrayList;
        ReadableArray array;
        ArrayList<Object> arrayList2;
        C12060fs.A0P(c11590f0, 0);
        if (A00(c11590f0, "Prop source") || readableMap == null || (string = readableMap.getString("uri")) == null || string.length() == 0) {
            return;
        }
        String string2 = readableMap.getString("videoId");
        String string3 = readableMap.getString("playerOrigin");
        String string4 = readableMap.getString("playerSubOrigin");
        String string5 = readableMap.getString("dashManifest");
        boolean z = readableMap.hasKey("isLive") ? readableMap.getBoolean("isLive") : false;
        String string6 = readableMap.getString("projection");
        boolean z2 = readableMap.hasKey("renderFirstImage") ? readableMap.getBoolean("renderFirstImage") : false;
        String string7 = readableMap.getString("surfaceMode");
        Iterator<E> it = C0OF.A00.iterator();
        while (true) {
            if (!it.hasNext()) {
                next = null;
                break;
            } else {
                next = it.next();
                if (C12060fs.areEqual(((C0OF) next).wireValue, string7)) {
                    break;
                }
            }
        }
        C0OF c0of = (C0OF) next;
        if (c0of == null) {
            c0of = C0OF.A03;
        }
        boolean z3 = readableMap.hasKey("prepareVideoPlayer") ? readableMap.getBoolean("prepareVideoPlayer") : false;
        Integer numValueOf = readableMap.hasKey("startPositionMs") ? Integer.valueOf(readableMap.getInt("startPositionMs")) : null;
        Integer numValueOf2 = readableMap.hasKey("clippingEndPositionMs") ? Integer.valueOf(readableMap.getInt("clippingEndPositionMs")) : null;
        Integer numValueOf3 = readableMap.hasKey("clippingStartPositionMs") ? Integer.valueOf(readableMap.getInt("clippingStartPositionMs")) : null;
        boolean z4 = readableMap.hasKey("convertToStereo") ? readableMap.getBoolean("convertToStereo") : false;
        boolean z5 = readableMap.hasKey("allowDualFramePipeline") ? readableMap.getBoolean("allowDualFramePipeline") : false;
        String string8 = readableMap.getString("navigationChain");
        String string9 = readableMap.getString("upstreamPlayerSource");
        if (!readableMap.hasKey("trackings") || (array = readableMap.getArray("trackings")) == null || (arrayList2 = array.toArrayList()) == null) {
            arrayList = null;
        } else {
            arrayList = new ArrayList(AbstractC03250Dx.A01(arrayList2, 10));
            Iterator<Object> it2 = arrayList2.iterator();
            while (it2.hasNext()) {
                arrayList.add(String.valueOf(it2.next()));
            }
        }
        Integer numValueOf4 = readableMap.hasKey("videoChainingDepthLevel") ? Integer.valueOf(readableMap.getInt("videoChainingDepthLevel")) : null;
        String string10 = readableMap.getString("videoChainingParentVideoId");
        String string11 = readableMap.getString("videoChainingSessionId");
        if (C08I.A00) {
            boolean z6 = C08I.A01;
            StringBuilder sb = new StringBuilder("source; uri = ");
            sb.append(string);
            sb.append("; dashManifest = ");
            sb.append(string5);
            sb.append("; surfaceMode = ");
            sb.append(c0of);
            if (z6) {
                Log.w("OCHeroVideoPlayerViewManager", sb.toString());
            }
        }
        c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().A0B(new C08Y(Boolean.valueOf(z), numValueOf, numValueOf3, numValueOf2, numValueOf4, string, string5, string3, string4, string2, string8, string10, string11, string9, arrayList, z3), c0of, string6, z2, z4, z5);
    }

    @ReactProp(name = "spatializerModelId")
    public void setSpatializerModelId(C11590f0 c11590f0, String str) {
        C12060fs.A0P(c11590f0, 0);
        if (A00(c11590f0, "Prop spatializerModelId")) {
            return;
        }
        c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().setSpatializerModel(str);
    }

    @ReactProp(name = "stereoLayerName")
    public void setStereoLayerName(C11590f0 c11590f0, String str) {
        C12060fs.A0P(c11590f0, 0);
        if (A00(c11590f0, "Prop stereoLayerName")) {
            return;
        }
        c11590f0.setStereoLayerName(str);
    }

    @ReactProp(name = "stereoLayout")
    public void setStereoLayout(C11590f0 c11590f0, String str) {
        C12060fs.A0P(c11590f0, 0);
        if (A00(c11590f0, "Prop stereoLayout")) {
            return;
        }
        if (str == null) {
            str = "mono";
        }
        c11590f0.setStereoLayout(str);
    }

    @ReactProp(name = "stereoMode")
    public void setStereoMode(C11590f0 c11590f0, String str) {
        C12060fs.A0P(c11590f0, 0);
        if (A00(c11590f0, "Prop stereoMode")) {
            return;
        }
        if (str == null) {
            str = "default";
        }
        c11590f0.setStereoMode(str);
    }

    @ReactProp(defaultFloat = 0.5f, name = "stereoMonoYawSeparation")
    public void setStereoMonoYawSeparation(C11590f0 c11590f0, float f) {
        C12060fs.A0P(c11590f0, 0);
        if (A00(c11590f0, "Prop stereoMonoYawSeparation")) {
            return;
        }
        c11590f0.setStereoMonoYawSeparation(f);
    }

    @ReactProp(name = "volume")
    public void setVolume(C11590f0 c11590f0, float f) {
        C12060fs.A0P(c11590f0, 0);
        if (A00(c11590f0, "Prop volume")) {
            return;
        }
        c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().A0k.A02(Float.valueOf(f));
    }

    public /* synthetic */ OCHeroVideoPlayerViewManager(AbstractC05910Op abstractC05910Op, boolean z, int i, AnonymousClass035 anonymousClass035) {
        this(abstractC05910Op, (i & 2) != 0 ? false : z);
    }
}
