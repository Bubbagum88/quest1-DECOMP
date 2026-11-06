package X;

import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.os.Messenger;
import android.os.RemoteException;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewParent;
import android.widget.FrameLayout;
import android.widget.ScrollView;
import java.util.Map;
import java.util.Set;
import java.util.Stack;

/* renamed from: X.0f0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11590f0 extends FrameLayout implements InterfaceC11790fN, C23U {
    public static final Set<String> A0N = AnonymousClass000.A0z();
    public C16140o6 A00;
    public C0O9 A01;
    public String A02;
    public boolean A03;
    public boolean A04;
    public boolean A05;
    public boolean A06;
    public boolean A07;
    public boolean A08;
    public boolean A09;
    public float A0A;
    public int A0B;
    public Integer A0C;
    public Integer A0D;
    public boolean A0E;
    public final Handler A0F;
    public final C11600f1 A0G;
    public final C1H9 A0H;
    public final String A0I;
    public final C1Hd<C2RN> A0J;
    public final C11640f6<C0O9> A0K;
    public final C11250eS A0L;
    public final InterfaceC31911fw A0M;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C11590f0(C11640f6 c11640f6, C11600f1 c11600f1, C08G c08g, C08H c08h, C1H9 c1h9, C07N c07n, C11250eS c11250eS, String str, InterfaceC31911fw interfaceC31911fw, int i, boolean z) {
        C0O9 c0o9;
        boolean z2;
        super(c1h9);
        C12060fs.A0P(c11640f6, 2);
        C12060fs.A0P(c11600f1, 3);
        C12060fs.A0P(c11250eS, 5);
        C12060fs.A0P(c07n, 6);
        C12060fs.A0P(interfaceC31911fw, 7);
        this.A0H = c1h9;
        this.A0K = c11640f6;
        this.A0G = c11600f1;
        this.A0I = str;
        this.A0L = c11250eS;
        this.A0F = new Handler(Looper.getMainLooper());
        this.A06 = true;
        Integer num = C1VU.A00;
        this.A0D = num;
        this.A0C = num;
        this.A0M = interfaceC31911fw;
        setId(i);
        if (str != null) {
            C11700fC c11700fC = c11600f1.A00.get(str);
            c0o9 = c11700fC != null ? c11700fC.A00 : null;
            if (C08I.A00) {
                if (C08I.A01) {
                    Object objValueOf = c0o9 != null ? Integer.valueOf(c0o9.getId()) : "null";
                    Integer numValueOf = c11700fC != null ? Integer.valueOf(c11700fC.A01.size()) : null;
                    String strA02 = c11600f1.A02(str);
                    StringBuilder sb = new StringBuilder("---- [OCSharedVideoPlayers] Returning peek SharedVideoPlayer for key ");
                    sb.append(str);
                    sb.append(", videoPlayer: ");
                    sb.append(objValueOf);
                    sb.append(", stackSize: ");
                    sb.append(numValueOf);
                    sb.append(" - stack: ");
                    sb.append(strA02);
                    Log.w("OCHeroVideoPlayerViewManager", sb.toString());
                } else {
                    if (c0o9 != null) {
                        c0o9.getId();
                    }
                    if (c11700fC != null) {
                        c11700fC.A01.size();
                    }
                    c11600f1.A02(str);
                }
            }
        } else {
            c0o9 = null;
        }
        if (C08I.A00 && C08I.A01) {
            Log.w("OCHeroVideoPlayerViewManager", AbstractC10410d4.A0P("Create OCHeroVideoPlayerContainerView for key: ", str, " - tag: ", i));
        }
        if (c0o9 != null) {
            if (C08I.A00 && C08I.A01) {
                Log.w("OCHeroVideoPlayerViewManager", AbstractC10410d4.A0G("Sharing Video for key: ", str));
            }
            this.A01 = c0o9;
        } else {
            while (true) {
                C11640f6<C0O9> c11640f62 = this.A0K;
                synchronized (c11640f62) {
                    z2 = c11640f62.A01 == 0;
                }
                if (z2) {
                    break;
                }
                C0O9 c0o9A00 = this.A0K.A00();
                C12060fs.A0L(c0o9A00);
                C0O9 c0o92 = c0o9A00;
                if (C08I.A00) {
                    boolean z3 = C08I.A01;
                    StringBuilder sb2 = new StringBuilder("dequeue ");
                    sb2.append(c0o92);
                    if (z3) {
                        Log.w("OCHeroVideoPlayerViewManager", sb2.toString());
                    }
                }
                if (c0o92.getParent() != null || this.A0G.A05(c0o92)) {
                    Log.e("OCHeroVideoPlayerContainerView", "Attempted to reuse video player with parent");
                } else {
                    this.A01 = c0o92;
                    C0O9 videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer = getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer();
                    C11240eR c11240eR = this.A0L.A00;
                    C12060fs.A0P(c11240eR, 0);
                    C11240eR c11240eR2 = videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A08;
                    if (c11240eR2 != null) {
                        c11240eR2.A01(videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer);
                    }
                    videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A08 = null;
                    videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A08 = c11240eR;
                    c11240eR.A00(videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer);
                }
            }
            if (this.A01 == null) {
                this.A01 = new C0O9(this.A0H, c08g, c08h, c07n, this.A0L.A00, z);
                getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().setId(i + 1);
                if (C08I.A00) {
                    boolean z4 = C08I.A01;
                    C0O9 videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer2 = getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer();
                    StringBuilder sb3 = new StringBuilder("createViewInstance ");
                    sb3.append(videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer2);
                    if (z4) {
                        Log.w("OCHeroVideoPlayerViewManager", sb3.toString());
                    }
                }
            }
            A01();
            AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
            AbstractC30911e2.A01(num, AbstractC12340gh.A00, new C223712k(this, this, null, 18), this);
            String str2 = this.A0I;
            if (str2 != null) {
                C11600f1 c11600f12 = this.A0G;
                C0O9 videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer3 = getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer();
                C12060fs.A0P(videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer3, 1);
                Map<String, C11700fC> map = c11600f12.A00;
                C11700fC c11700fC2 = map.get(str2);
                if (c11700fC2 == null) {
                    c11700fC2 = new C11700fC(videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer3);
                    map.put(str2, c11700fC2);
                }
                Stack<C11690fB> stack = c11700fC2.A01;
                stack.isEmpty();
                if (C08I.A00) {
                    boolean z5 = C08I.A01;
                    int size = stack.size();
                    String strA022 = c11600f12.A02(str2);
                    StringBuilder sb4 = new StringBuilder("---- [OCSharedVideoPlayers] Added key into state - key: ");
                    sb4.append(str2);
                    sb4.append(" - finalStackSize: ");
                    sb4.append(size);
                    sb4.append(" - stack: ");
                    sb4.append(strA022);
                    if (z5) {
                        Log.w("OCHeroVideoPlayerViewManager", sb4.toString());
                    }
                }
            } else {
                addView(getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer(), 0, new FrameLayout.LayoutParams(-1, -1));
            }
        }
        String str3 = this.A0I;
        if (str3 != null) {
            this.A0G.A04(this, str3);
            this.A0G.A03(this, C1VU.A01, str3);
        }
        this.A0J = new C12780hR(this, 2);
    }

    private final void A00() {
        final C16140o6 c16140o6 = this.A00;
        if (c16140o6 != null) {
            AnonymousClass262<C16140o6> anonymousClass262 = c16140o6.A00;
            int i = this.A0B;
            if (anonymousClass262.A03 != i) {
                anonymousClass262.A03 = i;
                AnonymousClass262.A04(anonymousClass262);
            }
            AnonymousClass262<C16140o6> anonymousClass2622 = c16140o6.A00;
            anonymousClass2622.A07(0.0f);
            if (anonymousClass2622.A0K) {
                anonymousClass2622.A0K = false;
                AnonymousClass262.A04(anonymousClass2622);
            }
            float f = this.A0A;
            if (anonymousClass2622.A00 != f) {
                anonymousClass2622.A00 = f;
                AnonymousClass262.A04(anonymousClass2622);
            }
            anonymousClass2622.A0A(this.A02);
            boolean z = this.A0E;
            if (anonymousClass2622.A0G != z) {
                anonymousClass2622.A0G = z;
                AnonymousClass262.A04(anonymousClass2622);
            }
            Integer num = (this.A0D != C1VU.A0C || this.A0E) ? C1VU.A00 : C1VU.A01;
            if (anonymousClass2622.A0A != num) {
                anonymousClass2622.A0A = num;
                AnonymousClass262.A04(anonymousClass2622);
            }
            c16140o6.invalidate();
            invalidate();
            c16140o6.post(new Runnable() { // from class: X.0f9
                public static final String __redex_internal_original_name = "OCHeroVideoPlayerContainerView$applyStereoSettings$1$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C16140o6 c16140o62 = c16140o6;
                    c16140o62.setVisibility(0);
                    c16140o62.requestLayout();
                    c16140o62.invalidate();
                }
            });
        }
    }

    private final void A01() {
        if (this.A08) {
            return;
        }
        C06050Pd<C0OC> c06050Pd = getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().A0j;
        C11250eS c11250eS = this.A0L;
        c06050Pd.A01(c11250eS, new C14540ks(this, 6));
        getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().A0h.A01(c11250eS, new C14540ks(this, 7));
        getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().A0i.A01(c11250eS, new C14540ks(this, 8));
        getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().A0H = new C12780hR(this, 1);
        getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().A0K = new C11550ew(this, 3);
        getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().A0J = new C14540ks(this, 9);
        getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().setOnPlaybackFrameRate(new C14540ks(this, 10));
        this.A08 = true;
    }

    private final void A02() {
        if (this.A08) {
            C06050Pd<C0OC> c06050Pd = getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().A0j;
            C11250eS c11250eS = this.A0L;
            c06050Pd.A00(c11250eS);
            getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().A0h.A00(c11250eS);
            getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().A0i.A00(c11250eS);
            getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().A0H = null;
            getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().A0K = null;
            getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().A0J = null;
            getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().setOnPlaybackFrameRate(null);
            this.A08 = false;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x000b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A03() {
        /*
            r5 = this;
            X.0o6 r0 = r5.A00
            if (r0 == 0) goto Lb
            android.view.ViewParent r0 = r0.getParent()
            r1 = 1
            if (r0 != 0) goto Lc
        Lb:
            r1 = 0
        Lc:
            boolean r0 = r5.A09
            if (r0 == 0) goto L81
            if (r1 != 0) goto L81
            X.0o6 r0 = r5.A00
            if (r0 != 0) goto L41
            X.1H9 r3 = r5.A0H
            if (r3 == 0) goto L82
            android.app.Activity r1 = r3.A00()
            if (r1 == 0) goto L82
            X.0mx r0 = new X.0mx
            r0.<init>()
            X.24K r2 = r0.A00(r1)
            java.lang.String r0 = r5.A02
            if (r0 != 0) goto L2f
            java.lang.String r0 = "stereoImageSurface"
        L2f:
            r2.A03 = r0
            X.0o6 r0 = new X.0o6
            r0.<init>(r3, r2)
            r5.A00 = r0
            X.262<X.0o6> r1 = r0.A00
            if (r1 == 0) goto L41
            java.lang.String r0 = r2.A03
            r1.A0A(r0)
        L41:
            android.view.ViewParent r4 = r5.getParent()
            boolean r0 = r4 instanceof android.view.ViewGroup
            if (r0 == 0) goto L81
            android.view.ViewGroup r4 = (android.view.ViewGroup) r4
            if (r4 == 0) goto L81
            android.view.ViewGroup$LayoutParams r3 = r5.getLayoutParams()
            int r2 = r4.indexOfChild(r5)
            r4.removeView(r5)
            r0 = -1
            android.view.ViewGroup$LayoutParams r1 = new android.view.ViewGroup$LayoutParams
            r1.<init>(r0, r0)
            X.0o6 r0 = r5.A00
            if (r0 == 0) goto L65
            r0.addView(r5, r1)
        L65:
            X.0o6 r0 = r5.A00
            r4.addView(r0, r2, r3)
            X.0o6 r1 = r5.A00
            if (r1 == 0) goto L76
            X.0f5 r0 = new X.0f5
            r0.<init>()
            r1.post(r0)
        L76:
            r5.A00()
            X.0f8 r0 = new X.0f8
            r0.<init>()
            r5.post(r0)
        L81:
            return
        L82:
            X.0x3 r1 = new X.0x3
            r1.<init>(r3)
            X.0o6 r0 = new X.0o6
            r0.<init>(r3, r1)
            r5.A00 = r0
            goto L41
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C11590f0.A03():void");
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x000f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A04() {
        /*
            r5 = this;
            int r0 = r5.A0B
            if (r0 != 0) goto La
            java.lang.Integer r1 = r5.A0D
            java.lang.Integer r0 = X.C1VU.A0C
            if (r1 != r0) goto Lf
        La:
            java.lang.String r0 = r5.A02
            r1 = 1
            if (r0 != 0) goto L10
        Lf:
            r1 = 0
        L10:
            boolean r0 = r5.A09
            if (r1 == r0) goto L41
            r5.A09 = r1
            if (r1 == 0) goto L1c
            r5.A03()
        L1b:
            return
        L1c:
            X.0o6 r4 = r5.A00
            if (r4 == 0) goto L1b
            android.view.ViewParent r3 = r4.getParent()
            boolean r0 = r3 instanceof android.view.ViewGroup
            r2 = 0
            if (r0 == 0) goto L3e
            android.view.ViewGroup r3 = (android.view.ViewGroup) r3
            if (r3 == 0) goto L3e
            android.view.ViewGroup$LayoutParams r1 = r4.getLayoutParams()
            int r0 = r3.indexOfChild(r4)
            r4.removeView(r5)
            r3.removeView(r4)
            r3.addView(r5, r0, r1)
        L3e:
            r5.A00 = r2
            return
        L41:
            r5.A00()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C11590f0.A04():void");
    }

    private final void A05() {
        if (this.A01 != null) {
            Integer num = this.A0D;
            Integer num2 = C1VU.A0C;
            if (num == num2 && this.A0C == C1VU.A00) {
                getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer();
            } else {
                Integer num3 = C1VU.A01;
                if (num != num3) {
                    if (num == num2) {
                        Integer num4 = this.A0C;
                        if (num4 == num3 || num4 == num2) {
                            getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer();
                            getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer();
                            getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer();
                            this.A0C.intValue();
                            A04();
                        }
                        return;
                    }
                    return;
                }
                if (this.A0C != C1VU.A00) {
                    return;
                }
            }
            getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer();
            getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer();
            A04();
        }
    }

    private final void A06(C11590f0 c11590f0) {
        View view;
        String str = this.A0I;
        if (str == null) {
            throw AnonymousClass000.A0Y("Cannot re-parent a container without a sharedVideoKey");
        }
        if (c11590f0.equals(this)) {
            if (C08I.A00) {
                boolean z = C08I.A01;
                int id = getId();
                String strA02 = this.A0G.A02(str);
                StringBuilder sbA0r = AnonymousClass001.A0r("- reparent.skip - key : ", str);
                AnonymousClass002.A19(" - container: [", "] - stack: ", sbA0r, id);
                sbA0r.append(strA02);
                if (z) {
                    Log.w("OCHeroVideoPlayerViewManager", sbA0r.toString());
                    return;
                }
                return;
            }
            return;
        }
        Set<String> set = A0N;
        if (!set.add(str)) {
            int id2 = getId();
            int id3 = c11590f0.getId();
            StringBuilder sbA0r2 = AnonymousClass001.A0r("reparent: reentrant call detected for key ", str);
            AnonymousClass003.A12(", container [", "] -> [", sbA0r2, id2, id3);
            Log.w("OCHeroVideoPlayerContainerView", AnonymousClass000.A0i("]. Skipping to avoid inconsistent state.", sbA0r2));
            return;
        }
        try {
            if (C12060fs.areEqual(getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer(), c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer())) {
                String str2 = c11590f0.A0I;
                if (!C12060fs.areEqual(str, str2)) {
                    throw AnonymousClass000.A0Y(AbstractC10410d4.A0V("Shared video keys must match - old: ", str, ", new: ", str2));
                }
                C11600f1 c11600f1 = this.A0G;
                if (!C12060fs.areEqual(c11600f1, c11590f0.A0G)) {
                    throw AnonymousClass000.A0Y("Video player stacks must match");
                }
                Object parent = getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().getParent();
                if (parent != null && !parent.equals(this)) {
                    Integer numValueOf = null;
                    if ((parent instanceof View) && (view = (View) parent) != null) {
                        numValueOf = Integer.valueOf(view.getId());
                    }
                    int id4 = getId();
                    int id5 = getId();
                    int id6 = c11590f0.getId();
                    StringBuilder sbA0r3 = AnonymousClass001.A0r("reparent: player already reparented for key ", str);
                    sbA0r3.append(". player.parent=[");
                    sbA0r3.append(numValueOf);
                    sbA0r3.append("], expected=[");
                    sbA0r3.append(id4);
                    AnonymousClass003.A12("] or null. container [", "] -> [", sbA0r3, id5, id6);
                    Log.w("OCHeroVideoPlayerContainerView", AnonymousClass000.A0i("]", sbA0r3));
                } else if (!C12060fs.areEqual(parent, c11590f0)) {
                    if (C08I.A00) {
                        if (C08I.A01) {
                            int id7 = getId();
                            int id8 = c11590f0.getId();
                            String strA022 = c11600f1.A02(str);
                            StringBuilder sbA0r4 = AnonymousClass001.A0r("- reparent.start - key : ", str);
                            AnonymousClass003.A12(" from [", "] into container: [", sbA0r4, id7, id8);
                            Log.w("OCHeroVideoPlayerViewManager", AnonymousClass002.A0m("] - stack: ", strA022, sbA0r4));
                        } else {
                            getId();
                            c11590f0.getId();
                            c11600f1.A02(str);
                        }
                    }
                    A02();
                    if (c11600f1.A01(c11590f0, str) == C1VU.A00) {
                        removeView(getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer());
                        c11590f0.addView(getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer(), 0, new FrameLayout.LayoutParams(-1, -1));
                    } else {
                        detachViewFromParent(getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer());
                        c11590f0.attachViewToParent(getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer(), 0, new FrameLayout.LayoutParams(-1, -1));
                    }
                    c11590f0.A01();
                    A07(c11590f0);
                    A0A(c11590f0);
                    this.A0F.post(new Runnable() { // from class: X.0f7
                        public static final String __redex_internal_original_name = "OCHeroVideoPlayerContainerView$reparent$6";

                        @Override // java.lang.Runnable
                        public final void run() {
                            C11590f0 c11590f02 = this.A00;
                            c11590f02.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().requestLayout();
                            c11590f02.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().invalidate();
                        }
                    });
                    if (C08I.A00) {
                        if (C08I.A01) {
                            int id9 = getId();
                            int id10 = c11590f0.getId();
                            String strA023 = c11600f1.A02(str);
                            StringBuilder sbA0r5 = AnonymousClass001.A0r("- reparent.end - key : ", str);
                            AnonymousClass003.A12(" from [", "] into container: [", sbA0r5, id9, id10);
                            Log.w("OCHeroVideoPlayerViewManager", AnonymousClass002.A0m("] - stack: ", strA023, sbA0r5));
                        } else {
                            getId();
                            c11590f0.getId();
                            c11600f1.A02(str);
                        }
                    }
                } else if (C08I.A00) {
                    if (C08I.A01) {
                        int id11 = getId();
                        int id12 = c11590f0.getId();
                        StringBuilder sbA0r6 = AnonymousClass001.A0r("- reparent.skip (at target) - key: ", str);
                        AnonymousClass003.A12(" - container: [", "] -> [", sbA0r6, id11, id12);
                        Log.w("OCHeroVideoPlayerViewManager", AnonymousClass000.A0i("]", sbA0r6));
                    } else {
                        getId();
                        c11590f0.getId();
                    }
                }
            } else {
                int id13 = getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().getId();
                int id14 = c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().getId();
                StringBuilder sbA0r7 = AnonymousClass001.A0r("reparent: player mismatch for key ", str);
                sbA0r7.append(". this.player=");
                sbA0r7.append(id13);
                sbA0r7.append(", newParent.player=");
                sbA0r7.append(id14);
                Log.w("OCHeroVideoPlayerContainerView", AnonymousClass000.A0i(". Skipping stale reparent.", sbA0r7));
            }
        } finally {
            set.remove(str);
        }
    }

    public static final void A07(C11590f0 c11590f0) {
        if (c11590f0.A0I == null || c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().getParent() == c11590f0) {
            C0O9 videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer = c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer();
            final boolean z = c11590f0.A03;
            videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A0O = z;
            TextureViewSurfaceTextureListenerC05800Oe textureViewSurfaceTextureListenerC05800Oe = videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A0A;
            if (textureViewSurfaceTextureListenerC05800Oe != null) {
                textureViewSurfaceTextureListenerC05800Oe.A0B = z;
                final C1SZ c1sz = textureViewSurfaceTextureListenerC05800Oe.A08;
                if (c1sz != null) {
                    c1sz.A05(new Runnable() { // from class: X.1ST
                        public static final String __redex_internal_original_name = "SpatializerAdaptorClient$setDualFrameExecutionEligible$1";

                        @Override // java.lang.Runnable
                        public final void run() throws RemoteException {
                            Message messageObtain = Message.obtain((Handler) null, 7);
                            C1SZ c1sz2 = c1sz;
                            boolean z2 = z;
                            Bundle bundleA0J = AnonymousClass000.A0J();
                            bundleA0J.putInt("property_id", 10);
                            bundleA0J.putBoolean("property_value_bool", z2);
                            messageObtain.setData(bundleA0J);
                            String str = C1SZ.A0B;
                            messageObtain.replyTo = ((C1SR) c1sz2).A06;
                            Messenger messenger = ((C1SR) c1sz2).A00;
                            if (messenger == null) {
                                C12940hh<Message> c12940hh = ((C1SR) c1sz2).A09;
                                AbstractC11490eq.A0S(c12940hh, new C16270oN(13));
                                c12940hh.add(messageObtain);
                                return;
                            }
                            try {
                                messenger.send(messageObtain);
                            } catch (Exception e) {
                                Log.e(C1SZ.A0B, "Failed to update dual-frame execution eligibility", e);
                                C12940hh<Message> c12940hh2 = ((C1SR) c1sz2).A09;
                                AbstractC11490eq.A0S(c12940hh2, new C16270oN(13));
                                c12940hh2.add(messageObtain);
                            }
                        }
                    });
                }
            }
        }
    }

    public static final void A08(C11590f0 c11590f0) {
        Object parent = c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().getParent();
        if (C12060fs.areEqual(parent, c11590f0)) {
            if (C08I.A00) {
                boolean z = C08I.A01;
                int id = c11590f0.getId();
                String str = c11590f0.A0I;
                if (z) {
                    Log.w("OCHeroVideoPlayerViewManager", AbstractC10410d4.A0Q("VideoPlayer already attached to container [", "] for key: ", str, id));
                }
            }
        } else if (parent == null) {
            c11590f0.addView(c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer(), 0, new FrameLayout.LayoutParams(-1, -1));
            c11590f0.A01();
            A0A(c11590f0);
        } else {
            if (!(parent instanceof C11590f0)) {
                throw AnonymousClass000.A0Y("Can not reparent this video player");
            }
            if (C08I.A00) {
                boolean z2 = C08I.A01;
                int id2 = ((View) parent).getId();
                String str2 = c11590f0.A0I;
                C11600f1 c11600f1 = c11590f0.A0G;
                if (z2) {
                    if (str2 == null) {
                        throw AnonymousClass000.A0Y("Required value was null.");
                    }
                    String strA02 = c11600f1.A02(str2);
                    StringBuilder sbA0p = AnonymousClass001.A0p("VideoPlayer already attached to parent [", id2);
                    sbA0p.append("] for key: ");
                    sbA0p.append(str2);
                    Log.w("OCHeroVideoPlayerViewManager", AnonymousClass002.A0m(" - stack: ", strA02, sbA0p));
                } else {
                    if (str2 == null) {
                        throw AnonymousClass000.A0Y("Required value was null.");
                    }
                    c11600f1.A02(str2);
                }
            }
            C11590f0 c11590f02 = (C11590f0) parent;
            if (C12060fs.areEqual(c11590f02.A0I, c11590f0.A0I)) {
                c11590f02.A06(c11590f0);
            }
        }
        A07(c11590f0);
    }

    /* JADX WARN: Removed duplicated region for block: B:49:0x0110  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A09(X.C11590f0 r15) {
        /*
            Method dump skipped, instructions count: 466
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C11590f0.A09(X.0f0):void");
    }

    public static final void A0A(C11590f0 c11590f0) {
        StringBuilder sbA0r;
        if (c11590f0.getWidth() != 0 && c11590f0.getHeight() != 0 && C12060fs.areEqual(c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().getParent(), c11590f0)) {
            AnonymousClass001.A14(c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer(), c11590f0.getHeight(), 1073741824, View.MeasureSpec.makeMeasureSpec(c11590f0.getWidth(), 1073741824));
            c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().layout(0, 0, c11590f0.getWidth(), c11590f0.getHeight());
            if (!C08I.A00) {
                return;
            }
            if (!C08I.A01) {
                c11590f0.getId();
                c11590f0.getWidth();
                c11590f0.getHeight();
                c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().getWidth();
                c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().getHeight();
                c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().getVisibility();
                c11590f0.getVisibility();
                return;
            }
            String str = c11590f0.A0I;
            int id = c11590f0.getId();
            int width = c11590f0.getWidth();
            int height = c11590f0.getHeight();
            int width2 = c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().getWidth();
            int height2 = c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().getHeight();
            int visibility = c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().getVisibility();
            int visibility2 = c11590f0.getVisibility();
            sbA0r = AnonymousClass001.A0r("---> Updated layout for VideoPlayer - key: ", str);
            AnonymousClass003.A12(" inside container: [", "] - w: ", sbA0r, id, width);
            AnonymousClass003.A12(" - h: ", " - VideoPlayer.w: ", sbA0r, height, width2);
            AnonymousClass003.A12(" - VideoPlayer.h: ", " - visibility: ", sbA0r, height2, visibility);
            sbA0r.append(" - container.visibility: ");
            sbA0r.append(visibility2);
        } else {
            if (!C08I.A00) {
                return;
            }
            boolean z = C08I.A01;
            String str2 = c11590f0.A0I;
            int id2 = c11590f0.getId();
            int width3 = c11590f0.getWidth();
            int height3 = c11590f0.getHeight();
            int width4 = c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().getWidth();
            int height4 = c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().getHeight();
            sbA0r = AnonymousClass001.A0r("---> DID NOT Updated layout for VideoPlayer - key: ", str2);
            AnonymousClass003.A12(" inside container: [", "] - w: ", sbA0r, id2, width3);
            AnonymousClass003.A12(" - h: ", " - VideoPlayer.w: ", sbA0r, height3, width4);
            sbA0r.append(" - VideoPlayer.h: ");
            sbA0r.append(height4);
            if (!z) {
                return;
            }
        }
        Log.w("OCHeroVideoPlayerViewManager", sbA0r.toString());
    }

    @Override // X.InterfaceC425822n
    public final int AJT(float f, float f2) {
        return getId();
    }

    @Override // X.InterfaceC11790fN
    public InterfaceC31911fw getCoroutineContext() {
        return this.A0M;
    }

    public final boolean getEnableJoystickControls() {
        return this.A04;
    }

    public final C0O9 getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer() {
        C0O9 c0o9 = this.A01;
        if (c0o9 != null) {
            return c0o9;
        }
        C12060fs.A0a("videoPlayer");
        throw C008403u.createAndThrow();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0037  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x0131  */
    /* JADX WARN: Removed duplicated region for block: B:81:? A[RETURN, SYNTHETIC] */
    @Override // android.view.ViewGroup, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onAttachedToWindow() {
        /*
            Method dump skipped, instructions count: 470
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C11590f0.onAttachedToWindow():void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        ViewParent parent = getParent();
        while (true) {
            if (parent == 0) {
                break;
            }
            if (parent instanceof ScrollView) {
                ((View) parent).getViewTreeObserver().removeOnScrollChangedListener(new ViewTreeObserverOnScrollChangedListenerC11720fE(this.A0J));
                break;
            }
            parent = parent.getParent();
        }
        String str = this.A0I;
        if (str != null) {
            if (C08I.A00) {
                boolean z = C08I.A01;
                int id = getId();
                String strA02 = this.A0G.A02(str);
                StringBuilder sb = new StringBuilder("- onDetachedFromWindow.start for container [");
                sb.append(id);
                sb.append("] for key : ");
                sb.append(str);
                sb.append(" - stack: ");
                sb.append(strA02);
                if (z) {
                    Log.w("OCHeroVideoPlayerViewManager", sb.toString());
                }
            }
            C11600f1 c11600f1 = this.A0G;
            if (!c11600f1.A06(str)) {
                if (c11600f1.A00(str).A01.equals(this)) {
                    do {
                        C11700fC c11700fC = c11600f1.A00.get(str);
                        if (c11700fC == null) {
                            throw new IllegalStateException("Required value was null.");
                        }
                        C12060fs.A0L(c11700fC.A01.pop());
                        if (c11600f1.A06(str)) {
                            break;
                        }
                    } while (c11600f1.A00(str).A00 != C1VU.A00);
                    if (c11600f1.A06(str)) {
                        removeView(getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer());
                        if (C08I.A00) {
                            boolean z2 = C08I.A01;
                            int id2 = getId();
                            String strA022 = c11600f1.A02(str);
                            StringBuilder sb2 = new StringBuilder("- Removed Video from Parent - Key: ");
                            sb2.append(str);
                            sb2.append(" - Container: [");
                            sb2.append(id2);
                            sb2.append("] - stack: ");
                            sb2.append(strA022);
                            if (z2) {
                                Log.w("OCHeroVideoPlayerViewManager", sb2.toString());
                            }
                        }
                    } else {
                        this.A07 = true;
                        try {
                            A06(c11600f1.A00(str).A01);
                        } finally {
                            this.A07 = false;
                        }
                    }
                } else {
                    c11600f1.A03(this, C1VU.A01, str);
                }
            }
            if (C08I.A00) {
                boolean z3 = C08I.A01;
                int id3 = getId();
                String strA023 = c11600f1.A02(str);
                StringBuilder sb3 = new StringBuilder("- onDetachedFromWindow.end for container [");
                sb3.append(id3);
                sb3.append("] for key : ");
                sb3.append(str);
                sb3.append(" - stack: ");
                sb3.append(strA023);
                if (z3) {
                    Log.w("OCHeroVideoPlayerViewManager", sb3.toString());
                }
            }
        }
    }

    @Override // android.view.View
    public final boolean onGenericMotionEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        if (motionEvent.getSource() != 2 || this.A01 == null || !C12060fs.areEqual(getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().getParent(), this) || !this.A04) {
            return super.onGenericMotionEvent(motionEvent);
        }
        float axisValue = motionEvent.getAxisValue(10);
        float axisValue2 = motionEvent.getAxisValue(9);
        if (Math.abs(axisValue) <= 0.1f && Math.abs(axisValue2) <= 0.1f) {
            return super.onGenericMotionEvent(motionEvent);
        }
        getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer();
        return super.onGenericMotionEvent(motionEvent);
    }

    @Override // android.view.ViewGroup
    public final boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        if (this.A06) {
            return super.onInterceptTouchEvent(motionEvent);
        }
        return true;
    }

    @Override // android.widget.FrameLayout, android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        super.onLayout(z, i, i2, i3, i4);
        if (this.A0I == null || !C12060fs.areEqual(getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().getParent(), this)) {
            return;
        }
        int i5 = i3 - i;
        int i6 = i4 - i2;
        getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().measure(View.MeasureSpec.makeMeasureSpec(i5, 1073741824), View.MeasureSpec.makeMeasureSpec(i6, 1073741824));
        getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().layout(0, 0, i5, i6);
    }

    @Override // android.view.View
    public final void onVisibilityAggregated(boolean z) {
        super.onVisibilityAggregated(z);
        final String str = this.A0I;
        if (str == null || this.A07) {
            return;
        }
        this.A0F.post(new Runnable() { // from class: X.0f3
            public static final String __redex_internal_original_name = "OCHeroVideoPlayerContainerView$onVisibilityAggregated$1";

            @Override // java.lang.Runnable
            public final void run() {
                C11590f0 c11590f0 = this.A00;
                Set<String> set = C11590f0.A0N;
                if (c11590f0.A07) {
                    return;
                }
                Object parent = c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().getParent();
                if (!c11590f0.isShown() || C12060fs.areEqual(parent, c11590f0)) {
                    return;
                }
                if ((parent instanceof C11590f0) && ((View) parent).isShown()) {
                    return;
                }
                C11600f1 c11600f1 = c11590f0.A0G;
                String str2 = str;
                if (c11600f1.A01(c11590f0, str2) == C1VU.A0C) {
                    c11600f1.A04(c11590f0, str2);
                }
                c11600f1.A03(c11590f0, C1VU.A00, str2);
                C11590f0.A08(c11590f0);
            }
        });
    }

    public final void setAllowParallax(boolean z) {
        this.A05 = z;
    }

    public final void setBorderRadius(float f) {
        this.A0A = f;
        A00();
    }

    public final void setEnableJoystickControls(boolean z) {
        this.A04 = z;
    }

    public final void setForceMono(boolean z) {
        this.A0E = z;
        A00();
    }

    public final void setParallaxPitchSensitivity(float f) {
    }

    public final void setParallaxYawSensitivity(float f) {
    }

    public final void setPopOut(int i) {
        this.A0B = i;
        A04();
    }

    public final void setStereoLayerName(String str) {
        this.A02 = str;
        A04();
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x0031  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void setStereoLayout(java.lang.String r4) {
        /*
            r3 = this;
            r0 = 0
            X.C12060fs.A0P(r4, r0)
            java.lang.String r2 = X.AnonymousClass001.A0h(r4)
            int r1 = r2.hashCode()
            r0 = -1978365251(0xffffffff8a148abd, float:-7.1520346E-33)
            if (r1 == r0) goto L26
            r0 = 3357411(0x333ae3, float:4.704735E-39)
            if (r1 != r0) goto L31
            java.lang.String r0 = "mono"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L31
            java.lang.Integer r0 = X.C1VU.A00
        L20:
            r3.A0C = r0
            r3.A05()
            return
        L26:
            java.lang.String r0 = "top_and_bottom"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L31
            java.lang.Integer r0 = X.C1VU.A0C
            goto L20
        L31:
            java.lang.Integer r0 = X.C1VU.A01
            goto L20
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C11590f0.setStereoLayout(java.lang.String):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x0031  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void setStereoMode(java.lang.String r4) {
        /*
            r3 = this;
            r0 = 0
            X.C12060fs.A0P(r4, r0)
            java.lang.String r2 = X.AnonymousClass001.A0h(r4)
            int r1 = r2.hashCode()
            r0 = -892364808(0xffffffffcacf97f8, float:-6802428.0)
            if (r1 == r0) goto L26
            r0 = 3357411(0x333ae3, float:4.704735E-39)
            if (r1 != r0) goto L31
            java.lang.String r0 = "mono"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L31
            java.lang.Integer r0 = X.C1VU.A01
        L20:
            r3.A0D = r0
            r3.A05()
            return
        L26:
            java.lang.String r0 = "stereo"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L31
            java.lang.Integer r0 = X.C1VU.A0C
            goto L20
        L31:
            java.lang.Integer r0 = X.C1VU.A00
            goto L20
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C11590f0.setStereoMode(java.lang.String):void");
    }

    public final void setStereoMonoYawSeparation(float f) {
        if (this.A01 != null) {
            getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer();
        }
    }

    public final void setTouchEnabled(boolean z) {
        this.A06 = z;
    }

    public final void setVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer(C0O9 c0o9) {
        C12060fs.A0P(c0o9, 0);
        this.A01 = c0o9;
    }
}
