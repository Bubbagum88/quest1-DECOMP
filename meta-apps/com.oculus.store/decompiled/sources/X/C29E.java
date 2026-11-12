package X;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Shader;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.widget.ImageView;
import com.facebook.react.bridge.ReadableMap;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Set;

/* renamed from: X.29E, reason: invalid class name */
/* loaded from: classes.dex */
public final class C29E extends ImageView {
    public float A00;
    public int A01;
    public Shader.TileMode A02;
    public C2TF A03;
    public InterfaceC44762Bv A04;
    public C2A5 A05;
    public ReadableMap A06;
    public EnumC441629m A07;
    public Boolean A08;
    public Object A09;
    public String A0A;
    public boolean A0B;
    public float A0C;
    public int A0D;
    public Drawable A0E;
    public C15960nk A0F;
    public Integer A0G;
    public Integer A0H;
    public String A0I;
    public final InterfaceC39391ta<Boolean> A0J;
    public final C29H A0K;
    public final C16550or A0L;
    public final List<C15960nk> A0M;
    public final Set<String> A0N;

    public /* synthetic */ C29E(Context context, InterfaceC39391ta interfaceC39391ta, C16550or c16550or, Object obj, Set set) {
        C29H c29h = new C29H(new C29I(C29H.A0e));
        super(context);
        this.A09 = obj;
        this.A0K = c29h;
        this.A0L = c16550or;
        this.A0J = interfaceC39391ta;
        this.A0N = set;
        this.A0M = new LinkedList();
        this.A0B = true;
        this.A03 = C2TF.A01;
        this.A02 = Shader.TileMode.CLAMP;
        this.A07 = EnumC441629m.A02;
        this.A00 = 1.0f;
    }

    /* JADX WARN: Removed duplicated region for block: B:29:0x00c6  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x0114  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0121  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x012d  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0130  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x013c  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x014d  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x015a  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x0168  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x016c  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x0198  */
    /* JADX WARN: Removed duplicated region for block: B:80:0x01af  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A00() throws java.lang.ClassNotFoundException {
        /*
            Method dump skipped, instructions count: 434
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29E.A00():void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final boolean A02() {
        C440829d c440829d;
        C16550or c16550or = this.A0L;
        if (c16550or != null) {
            C15960nk c15960nk = (C15960nk) AbstractC11420ej.A08(this.A0M);
            if ((c15960nk != null ? c15960nk.A03 : null) != C2A3.A05) {
                C12230gM c12230gM = (C12230gM) c16550or.A00.get(new C27X(C1HA.A01(this), getId()));
                if (c12230gM != null && (c440829d = (C440829d) c12230gM.first) != null) {
                    Drawable drawable = c440829d.A03.A0C;
                    InterfaceC44762Bv c2at = drawable instanceof C2A5 ? (C2A5) drawable : null;
                    Object obj = this.A09;
                    InterfaceC44762Bv interfaceC44762Bv = this.A04;
                    if (interfaceC44762Bv != null) {
                        c2at = new C2AT(c2at, interfaceC44762Bv);
                    }
                    C29L.A01(this, c440829d, c2at, obj);
                    return true;
                }
            }
        }
        return false;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r6v0, types: [X.0hc, java.util.List] */
    /* JADX WARN: Type inference failed for: r6v2, types: [java.util.AbstractCollection, java.util.ArrayList, java.util.List] */
    /* JADX WARN: Type inference failed for: r6v3, types: [java.util.List] */
    private final C12240gN<C15960nk, C15960nk, List<C15960nk>> getSourceImages() throws ClassNotFoundException {
        C15960nk c15960nk;
        C44342Af c44342Af;
        C15960nk next;
        C15960nk c15960nk2;
        C15960nk c15960nk3;
        List<C15960nk> list;
        ?? arrayList = C12890hc.A00;
        List<C15960nk> list2 = this.A0M;
        C15960nk c15960nk4 = null;
        if (list2.isEmpty()) {
            Context context = getContext();
            C12060fs.A0L(context);
            c15960nk = new C15960nk(context, C2A3.A02, "data:image/png;base64,iVBORw0KGgoAAAANSUhEUgAAAAEAAAABCAQAAAC1HAwCAAAAC0lEQVR42mNkYAAAAAYAAjCB0C8AAAAASUVORK5CYII=", 0.0d, 0.0d);
            list2.add(c15960nk);
            list = arrayList;
        } else if (list2.size() > 1) {
            boolean zEnableAsyncDiskCacheCheckInMultiSourceImageAndroid = C1FG.A00.enableAsyncDiskCacheCheckInMultiSourceImageAndroid();
            int width = getWidth();
            int height = getHeight();
            boolean z = !zEnableAsyncDiskCacheCheckInMultiSourceImageAndroid;
            if (list2.isEmpty()) {
                c44342Af = new C44342Af(null, null, arrayList);
                c15960nk4 = c44342Af.A01;
                List<C15960nk> list3 = c44342Af.A02;
                c15960nk = c44342Af.A00;
                list = list3;
            } else {
                if (list2.size() == 1) {
                    c15960nk2 = list2.get(0);
                    c15960nk3 = null;
                } else {
                    if (width > 0 && height > 0) {
                        C437127l c437127l = C437127l.A0F;
                        AbstractC28951ad.A02(c437127l, "ImagePipelineFactory was not initialized!");
                        C437527r c437527rA04 = c437127l.A04();
                        final double d = width * height * 1.0d;
                        Iterator<C15960nk> it = list2.iterator();
                        if (it.hasNext()) {
                            next = it.next();
                            if (it.hasNext()) {
                                double dAbs = Math.abs(1.0d - (next.A01 / d));
                                do {
                                    C15960nk next2 = it.next();
                                    double dAbs2 = Math.abs(1.0d - (next2.A01 / d));
                                    if (Double.compare(dAbs, dAbs2) > 0) {
                                        next = next2;
                                        dAbs = dAbs2;
                                    }
                                } while (it.hasNext());
                            }
                        } else {
                            next = null;
                        }
                        c15960nk2 = next;
                        C15960nk c15960nk5 = null;
                        double d2 = Double.MAX_VALUE;
                        for (C15960nk c15960nk6 : list2) {
                            double dAbs3 = Math.abs(1.0d - (c15960nk6.A01 / d));
                            if (dAbs3 < d2 && c15960nk6.A03 != C2A3.A05) {
                                Uri uri = c15960nk6.A02;
                                if (Boolean.valueOf(c437527rA04.A04.A2w(new C44612Bg(uri)) || (z && (C437527r.A01(uri, c437527rA04, EnumC40981wO.SMALL) || C437527r.A01(uri, c437527rA04, EnumC40981wO.DEFAULT) || C437527r.A01(uri, c437527rA04, EnumC40981wO.DYNAMIC)))).booleanValue()) {
                                    c15960nk5 = c15960nk6;
                                    d2 = dAbs3;
                                }
                            }
                        }
                        c15960nk3 = C12060fs.areEqual(c15960nk5 != null ? c15960nk5.A04 : null, c15960nk2 != null ? c15960nk2.A04 : null) ? null : c15960nk5;
                        if (!z) {
                            Double dValueOf = c15960nk5 != null ? Double.valueOf(Math.abs(1.0d - (c15960nk5.A01 / d))) : null;
                            arrayList = new ArrayList(list2.size());
                            for (C15960nk c15960nk7 : list2) {
                                double dAbs4 = Math.abs(1.0d - (c15960nk7.A01 / d));
                                if (c15960nk7.A03 != C2A3.A05) {
                                    String str = c15960nk7.A04;
                                    if (!C12060fs.areEqual(str, c15960nk2 != null ? c15960nk2.A04 : null)) {
                                        if (C12060fs.areEqual(str, c15960nk5 != null ? c15960nk5.A04 : null) || dValueOf == null || dAbs4 < dValueOf.doubleValue()) {
                                            arrayList.add(c15960nk7);
                                        }
                                    }
                                }
                            }
                            if (arrayList.size() > 1) {
                                Comparator comparator = new Comparator() { // from class: X.0h4
                                    /* JADX WARN: Multi-variable type inference failed */
                                    @Override // java.util.Comparator
                                    public final int compare(T t, T t2) {
                                        double d3 = ((C15960nk) t).A01;
                                        double d4 = d;
                                        return C0KC.A00(Double.valueOf(Math.abs(1.0d - (d3 / d4))), Double.valueOf(Math.abs(1.0d - (((C15960nk) t2).A01 / d4))));
                                    }
                                };
                                if (arrayList.size() > 1) {
                                    Collections.sort(arrayList, comparator);
                                }
                            }
                        }
                    }
                    c44342Af = new C44342Af(null, null, arrayList);
                    c15960nk4 = c44342Af.A01;
                    List<C15960nk> list32 = c44342Af.A02;
                    c15960nk = c44342Af.A00;
                    list = list32;
                }
                c44342Af = new C44342Af(c15960nk2, c15960nk3, arrayList);
                c15960nk4 = c44342Af.A01;
                List<C15960nk> list322 = c44342Af.A02;
                c15960nk = c44342Af.A00;
                list = list322;
            }
        } else {
            c15960nk = list2.get(0);
            list = arrayList;
        }
        return new C12240gN<>(c15960nk, c15960nk4, list);
    }

    public static /* synthetic */ void setCallerContext$default(C29E c29e, Object obj, String str, int i, Object obj2) {
        if ((i & 2) != 0) {
            str = null;
        }
        c29e.setCallerContext(obj, str);
    }

    public final void A03() {
        if (!this.A0B || getWidth() <= 0 || getHeight() <= 0) {
            return;
        }
        if (isAttachedToWindow() && A02()) {
            return;
        }
        if (!C29G.A00(this.A07, getSourceImages().first) || (getWidth() > 0 && getHeight() > 0)) {
            A00();
            this.A0B = false;
        }
    }

    public final InterfaceC44762Bv getAdditionalImageListener() {
        return this.A04;
    }

    @Override // android.widget.ImageView, android.view.View
    public final boolean hasOverlappingRendering() {
        return false;
    }

    @Override // android.widget.ImageView, android.view.View
    public final void onAttachedToWindow() throws ClassNotFoundException {
        super.onAttachedToWindow();
        if (A02()) {
            return;
        }
        if ((getWidth() <= 0 || getHeight() <= 0) && this.A06 == null) {
            List<C15960nk> list = this.A0M;
            if (list.size() == 1) {
                C15960nk c15960nk = (C15960nk) AbstractC11420ej.A07(list);
                String str = this.A0A;
                Set<String> set = this.A0N;
                C2A3 c2a3 = c15960nk.A03;
                Uri uri = c15960nk.A02;
                C12060fs.A0P(set, 1);
                if (AbstractC11420ej.A0O(set, str) && c2a3 == C2A3.A02 && AbstractC19160uP.A01(uri) && this.A0J.get().booleanValue()) {
                    this.A0B = true;
                    return;
                }
            }
        }
        A00();
    }

    @Override // android.widget.ImageView, android.view.View
    public final void onDraw(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        C45392Fa.A06(canvas, this, new C10070cN(canvas, 1, this));
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x0015  */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onSizeChanged(int r4, int r5, int r6, int r7) {
        /*
            r3 = this;
            super.onSizeChanged(r4, r5, r6, r7)
            if (r4 <= 0) goto L1b
            if (r5 <= 0) goto L1b
            boolean r0 = r3.A0B
            if (r0 != 0) goto L15
            java.util.List<X.0nk> r0 = r3.A0M
            int r2 = r0.size()
            r1 = 1
            r0 = 0
            if (r2 <= r1) goto L16
        L15:
            r0 = 1
        L16:
            r3.A0B = r0
            r3.A03()
        L1b:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29E.onSizeChanged(int, int, int, int):void");
    }

    public final void setAdditionalImageListener(InterfaceC44762Bv interfaceC44762Bv) {
        this.A04 = interfaceC44762Bv;
    }

    @Override // android.view.View
    public void setBackgroundColor(int i) {
        C45392Fa.A0F(this, Integer.valueOf(i));
    }

    public final void setBlurRadius(float f) {
        if (this.A0C != f) {
            this.A0C = f;
            this.A0B = true;
        }
    }

    public final void setBorderColor(Integer num) {
        C45392Fa.A0E(this, EnumC45792Hv.A02, num);
    }

    public final void setBorderRadius(float f) {
        C45392Fa.A0B(this, Float.isNaN(f) ? null : new C441229i(C1VU.A00, f), EnumC45952Ir.A08);
    }

    public final void setBorderWidth(float f) {
        C45392Fa.A0D(this, EnumC45792Hv.A02, Float.valueOf(f));
    }

    public final void setCallerContext(Object obj, String str) {
        this.A09 = obj;
        this.A0A = str;
        this.A0B = true;
    }

    public final void setDefaultSource(String str) {
        Context context = getContext();
        C12060fs.A0L(context);
        int iA00 = C14860lV.A00(context, str);
        if (this.A0D != iA00) {
            this.A0D = iA00;
            this.A0B = true;
        }
    }

    public final void setFadeDuration(int i) {
        this.A01 = i;
    }

    public final void setHeaders(ReadableMap readableMap) {
        this.A06 = readableMap;
    }

    public final void setLoadingIndicatorSource(String str) {
        Drawable drawable;
        if (C12060fs.areEqual(this.A0I, str)) {
            return;
        }
        this.A0I = str;
        Context context = getContext();
        C12060fs.A0L(context);
        int iA00 = C14860lV.A00(context, str);
        RunnableC441129h runnableC441129h = null;
        if (iA00 > 0 && (drawable = context.getResources().getDrawable(iA00, null)) != null) {
            runnableC441129h = new RunnableC441129h(drawable);
            runnableC441129h.A00 = 0.0f;
            runnableC441129h.A03 = false;
            runnableC441129h.A01 = 1000;
            runnableC441129h.A02 = true;
        }
        this.A0E = runnableC441129h;
        this.A0B = true;
    }

    public final void setOverlayColor(Integer num) {
        if (C12060fs.areEqual(this.A0G, num)) {
            return;
        }
        this.A0G = num;
        this.A0B = true;
    }

    public final void setProgressiveRenderingEnabled(Boolean bool) {
        this.A08 = bool;
    }

    public final void setResizeMethod(EnumC441629m enumC441629m) {
        C12060fs.A0P(enumC441629m, 0);
        if (this.A07 != enumC441629m) {
            this.A07 = enumC441629m;
            this.A0B = true;
        }
    }

    public final void setResizeMultiplier(float f) {
        if (Math.abs(this.A00 - f) > 1.0E-4f) {
            this.A00 = f;
            this.A0B = true;
        }
    }

    public final void setScaleType(C2TF c2tf) {
        C12060fs.A0P(c2tf, 0);
        if (this.A03 != c2tf) {
            this.A03 = c2tf;
            this.A0B = true;
        }
    }

    public final void setShouldNotifyLoadEvents(boolean z) {
        if (z != (this.A05 != null)) {
            this.A0B = true;
            C2A4 c2a4 = null;
            if (z) {
                Context context = getContext();
                C12060fs.A0Y(context, "null cannot be cast to non-null type com.facebook.react.bridge.ReactContext");
                AnonymousClass208 anonymousClass208A04 = C1HA.A04((C1H7) context);
                Throwable th = C2A5.A00;
                c2a4 = new C2A4(anonymousClass208A04, this.A0F, C1HA.A01(this), getId());
            }
            this.A05 = c2a4;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x0015, code lost:
    
        if (0 >= r4) goto L23;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void setSource(com.facebook.react.bridge.ReadableArray r18) {
        /*
            r17 = this;
            java.util.LinkedList r0 = new java.util.LinkedList
            r0.<init>()
            r1 = 1
            r5 = r18
            r2 = r17
            if (r18 == 0) goto L6b
            int r4 = r5.size()
            r3 = 0
            r8 = 0
            if (r4 <= r1) goto L5c
            r8 = 1
        L15:
            com.facebook.react.bridge.ReadableMap r7 = r5.getMap(r3)
            if (r7 == 0) goto L5a
            java.lang.String r6 = "uri"
            java.lang.String r12 = r7.getString(r6)
            if (r12 == 0) goto L5a
            int r6 = r12.length()
            if (r6 == 0) goto L5a
            java.lang.String r6 = "cache"
            java.lang.String r6 = r7.getString(r6)
            X.2A3 r11 = X.AbstractC44332Ae.A00(r6)
            android.content.Context r10 = r2.getContext()
            if (r8 == 0) goto L5f
            X.C12060fs.A0L(r10)
            java.lang.String r6 = "width"
            double r13 = r7.getDouble(r6)
            java.lang.String r6 = "height"
            double r15 = r7.getDouble(r6)
            X.0nk r9 = new X.0nk
            r9.<init>(r10, r11, r12, r13, r15)
        L4d:
            android.net.Uri r7 = android.net.Uri.EMPTY
            android.net.Uri r6 = r9.A02
            boolean r6 = X.C12060fs.areEqual(r7, r6)
            if (r6 != 0) goto L5a
            r0.add(r9)
        L5a:
            int r3 = r3 + 1
        L5c:
            if (r3 >= r4) goto L6b
            goto L15
        L5f:
            X.C12060fs.A0L(r10)
            r13 = 0
            X.0nk r9 = new X.0nk
            r15 = r13
            r9.<init>(r10, r11, r12, r13, r15)
            goto L4d
        L6b:
            boolean r3 = r0.isEmpty()
            if (r3 == 0) goto L87
            android.content.Context r4 = r2.getContext()
            X.C12060fs.A0L(r4)
            X.2A3 r5 = X.C2A3.A02
            java.lang.String r6 = "data:image/png;base64,iVBORw0KGgoAAAANSUhEUgAAAAEAAAABCAQAAAC1HAwCAAAAC0lEQVR42mNkYAAAAAYAAjCB0C8AAAAASUVORK5CYII="
            r7 = 0
            X.0nk r3 = new X.0nk
            r9 = r7
            r3.<init>(r4, r5, r6, r7, r9)
            r0.add(r3)
        L87:
            java.util.List<X.0nk> r4 = r2.A0M
            boolean r3 = X.C12060fs.areEqual(r4, r0)
            if (r3 != 0) goto L97
            r4.clear()
            r4.addAll(r0)
            r2.A0B = r1
        L97:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29E.setSource(com.facebook.react.bridge.ReadableArray):void");
    }

    public final void setTileMode(Shader.TileMode tileMode) {
        C12060fs.A0P(tileMode, 0);
        if (this.A02 != tileMode) {
            this.A02 = tileMode;
            this.A0B = true;
        }
    }

    public final void setTintColor(Integer num) {
        if (C12060fs.areEqual(this.A0H, num)) {
            return;
        }
        this.A0H = num;
        this.A0B = true;
    }
}
