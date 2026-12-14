package X;

import android.content.Context;
import android.graphics.Matrix;
import android.graphics.Shader;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.util.TypedValue;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.uimanager.UIManagerHelper;
import com.oculus.fitnesstracker.provider.FitnessDataContract;
import java.util.Arrays;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;

/* renamed from: X.00k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C000300k extends C08800nb {
    public static float[] A0P = new float[4];
    public static final Matrix A0Q = new Matrix();
    public Shader.TileMode A00;
    public C00m A01;
    public C00m A02;
    public float A03;
    public float A04;
    public int A05;
    public int A06;
    public int A07;
    public int A08;
    public Drawable A09;
    public Drawable A0A;
    public InterfaceC10960rc A0B;
    public C08330md A0C;
    public C15e A0D;
    public C11150ry A0E;
    public ReadableMap A0F;
    public AnonymousClass009 A0G;
    public C0NY A0H;
    public C00b A0I;
    public Object A0J;
    public boolean A0K;
    public boolean A0L;
    public float[] A0M;
    public final List A0N;
    public final AbstractC11020ri A0O;

    @Override // android.widget.ImageView, android.view.View
    public final boolean hasOverlappingRendering() {
        return false;
    }

    public static C06X A05(List list, int i, int i2) {
        if (!list.isEmpty()) {
            if (list.size() == 1) {
                return new C06X((C00m) list.get(0), null);
            }
            if (i > 0 && i2 > 0) {
                C143612m A07 = C140811d.A04().A07();
                double d = i * i2 * 1.0d;
                Iterator it = list.iterator();
                double d2 = Double.MAX_VALUE;
                double d3 = Double.MAX_VALUE;
                C00m c00m = null;
                C00m c00m2 = null;
                while (it.hasNext()) {
                    C00m c00m3 = (C00m) it.next();
                    double abs = Math.abs(1.0d - (c00m3.A00 / d));
                    if (abs < d2) {
                        c00m2 = c00m3;
                        d2 = abs;
                    }
                    if (abs < d3) {
                        Uri uri = c00m3.A01;
                        if (A07.A05(uri) || A07.A06(uri)) {
                            c00m = c00m3;
                            d3 = abs;
                        }
                    }
                }
                if (c00m != null && c00m2 != null && c00m.A02.equals(c00m2.A02)) {
                    c00m = null;
                }
                return new C06X(c00m2, c00m);
            }
        }
        return new C06X(null, null);
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0023, code lost:
    
        if (X.C08220k6.A00(r1) != false) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0031, code lost:
    
        if (X.C08220k6.A00(r1) != false) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:7:0x0015, code lost:
    
        if (X.C08220k6.A00(r1) != false) goto L9;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A06(float[] r6) {
        /*
            r5 = this;
            float r1 = r5.A03
            boolean r0 = X.C08220k6.A00(r1)
            r4 = 0
            if (r0 != 0) goto La
            r4 = r1
        La:
            float[] r3 = r5.A0M
            r2 = 0
            if (r3 == 0) goto L17
            r1 = r3[r2]
            boolean r0 = X.C08220k6.A00(r1)
            if (r0 == 0) goto L18
        L17:
            r1 = r4
        L18:
            r6[r2] = r1
            r2 = 1
            if (r3 == 0) goto L25
            r1 = r3[r2]
            boolean r0 = X.C08220k6.A00(r1)
            if (r0 == 0) goto L26
        L25:
            r1 = r4
        L26:
            r6[r2] = r1
            r2 = 2
            if (r3 == 0) goto L33
            r1 = r3[r2]
            boolean r0 = X.C08220k6.A00(r1)
            if (r0 == 0) goto L34
        L33:
            r1 = r4
        L34:
            r6[r2] = r1
            r2 = 3
            if (r3 == 0) goto L42
            r1 = r3[r2]
            boolean r0 = X.C08220k6.A00(r1)
            if (r0 != 0) goto L42
            r4 = r1
        L42:
            r6[r2] = r4
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C000300k.A06(float[]):void");
    }

    private boolean A07(C00m c00m) {
        AnonymousClass009 anonymousClass009 = this.A0G;
        if (anonymousClass009 != AnonymousClass009.AUTO) {
            return anonymousClass009 == AnonymousClass009.RESIZE;
        }
        Uri uri = c00m.A01;
        if (FitnessDataContract.SCHEME_NAME.equals(uri == null ? null : uri.getScheme())) {
            return true;
        }
        return "file".equals(uri == null ? null : uri.getScheme());
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x003f  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x018b  */
    /* JADX WARN: Removed duplicated region for block: B:84:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A08() {
        /*
            Method dump skipped, instructions count: 442
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C000300k.A08():void");
    }

    public final void A09(float f, int i) {
        if (this.A0M == null) {
            float[] fArr = new float[4];
            this.A0M = fArr;
            Arrays.fill(fArr, Float.NaN);
        }
        float[] fArr2 = this.A0M;
        if (C0BW.A00(fArr2[i], f)) {
            return;
        }
        fArr2[i] = f;
        this.A0K = true;
    }

    public C00m getImageSource() {
        return this.A02;
    }

    @Override // android.view.View
    public void setBackgroundColor(int i) {
        if (this.A05 != i) {
            this.A05 = i;
            this.A0C = new C08330md(i);
            this.A0K = true;
        }
    }

    public void setBlurRadius(float f) {
        int applyDimension = ((int) TypedValue.applyDimension(1, f, C0C2.A01)) / 2;
        this.A0E = applyDimension == 0 ? null : new C11150ry(applyDimension);
        this.A0K = true;
    }

    public void setBorderColor(int i) {
        if (this.A06 != i) {
            this.A06 = i;
            this.A0K = true;
        }
    }

    public void setBorderRadius(float f) {
        if (C0BW.A00(this.A03, f)) {
            return;
        }
        this.A03 = f;
        this.A0K = true;
    }

    public void setBorderWidth(float f) {
        float applyDimension = TypedValue.applyDimension(1, f, C0C2.A01);
        if (C0BW.A00(this.A04, applyDimension)) {
            return;
        }
        this.A04 = applyDimension;
        this.A0K = true;
    }

    public void setControllerListener(InterfaceC10960rc interfaceC10960rc) {
        this.A0B = interfaceC10960rc;
        this.A0K = true;
        A08();
    }

    public void setOverlayColor(int i) {
        if (this.A08 != i) {
            this.A08 = i;
            this.A0K = true;
        }
    }

    public void setResizeMethod(AnonymousClass009 anonymousClass009) {
        if (this.A0G != anonymousClass009) {
            this.A0G = anonymousClass009;
            this.A0K = true;
        }
    }

    public void setScaleType(C15e c15e) {
        if (this.A0D != c15e) {
            this.A0D = c15e;
            this.A0K = true;
        }
    }

    public void setShouldNotifyLoadEvents(boolean z) {
        if (z != AnonymousClass000.A1T(this.A0H)) {
            this.A0H = !z ? null : new C0NY(UIManagerHelper.A04(this, (C06650ft) getContext()), this);
            this.A0K = true;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x004a  */
    /* JADX WARN: Removed duplicated region for block: B:21:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setSource(com.facebook.react.bridge.ReadableArray r15) {
        /*
            r14 = this;
            java.util.LinkedList r1 = new java.util.LinkedList
            r1.<init>()
            r2 = 1
            if (r15 == 0) goto L9f
            int r0 = r15.size()
            if (r0 == 0) goto L9f
            int r4 = r15.size()
            r3 = 0
            java.lang.String r0 = "uri"
            if (r4 != r2) goto L5f
            com.facebook.react.bridge.ReadableMap r5 = r15.getMap(r3)
            android.content.Context r7 = r14.getContext()
            java.lang.String r8 = r5.getString(r0)
            r9 = 0
            X.00m r6 = new X.00m
            r11 = r9
            r6.<init>(r7, r8, r9, r11)
            android.net.Uri r4 = android.net.Uri.EMPTY
            android.net.Uri r3 = r6.A01
            boolean r3 = r4.equals(r3)
            if (r3 == 0) goto L3f
            r5.getString(r0)
            java.lang.String r8 = "data:image/png;base64,iVBORw0KGgoAAAANSUhEUgAAAAEAAAABCAQAAAC1HAwCAAAAC0lEQVR42mNkYAAAAAYAAjCB0C8AAAAASUVORK5CYII="
            X.00m r6 = new X.00m
            r6.<init>(r7, r8, r9, r11)
        L3f:
            r1.add(r6)
        L42:
            java.util.List r3 = r14.A0N
            boolean r0 = r3.equals(r1)
            if (r0 != 0) goto Lb0
            r3.clear()
            java.util.Iterator r1 = r1.iterator()
        L51:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto Lae
            java.lang.Object r0 = r1.next()
            r3.add(r0)
            goto L51
        L5f:
            int r4 = r15.size()
            if (r3 >= r4) goto L42
            com.facebook.react.bridge.ReadableMap r5 = r15.getMap(r3)
            android.content.Context r8 = r14.getContext()
            java.lang.String r9 = r5.getString(r0)
            java.lang.String r4 = "width"
            double r10 = r5.getDouble(r4)
            java.lang.String r4 = "height"
            double r12 = r5.getDouble(r4)
            X.00m r7 = new X.00m
            r7.<init>(r8, r9, r10, r12)
            android.net.Uri r6 = android.net.Uri.EMPTY
            android.net.Uri r4 = r7.A01
            boolean r4 = r6.equals(r4)
            if (r4 == 0) goto L99
            r5.getString(r0)
            java.lang.String r9 = "data:image/png;base64,iVBORw0KGgoAAAANSUhEUgAAAAEAAAABCAQAAAC1HAwCAAAAC0lEQVR42mNkYAAAAAYAAjCB0C8AAAAASUVORK5CYII="
            r10 = 0
            X.00m r7 = new X.00m
            r12 = r10
            r7.<init>(r8, r9, r10, r12)
        L99:
            r1.add(r7)
            int r3 = r3 + 1
            goto L5f
        L9f:
            android.content.Context r7 = r14.getContext()
            java.lang.String r8 = "data:image/png;base64,iVBORw0KGgoAAAANSUhEUgAAAAEAAAABCAQAAAC1HAwCAAAAC0lEQVR42mNkYAAAAAYAAjCB0C8AAAAASUVORK5CYII="
            r9 = 0
            X.00m r6 = new X.00m
            r11 = r9
            r6.<init>(r7, r8, r9, r11)
            goto L3f
        Lae:
            r14.A0K = r2
        Lb0:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C000300k.setSource(com.facebook.react.bridge.ReadableArray):void");
    }

    public void setTileMode(Shader.TileMode tileMode) {
        if (this.A00 != tileMode) {
            this.A00 = tileMode;
            C0NY c0ny = null;
            if (tileMode != Shader.TileMode.CLAMP) {
                this.A0I = new C00b(c0ny, this);
            } else {
                this.A0I = null;
            }
            this.A0K = true;
        }
    }

    public C000300k(Context context, AbstractC11020ri abstractC11020ri, Object obj) {
        super(context, A03(context));
        this.A0G = AnonymousClass009.AUTO;
        this.A0N = new LinkedList();
        this.A05 = 0;
        this.A03 = Float.NaN;
        this.A0D = AnonymousClass008.A00();
        this.A00 = Shader.TileMode.CLAMP;
        this.A07 = -1;
        this.A0O = abstractC11020ri;
        this.A0J = obj;
    }

    public static C08760nX A03(Context context) {
        C08780nZ A00 = C08780nZ.A00();
        A00.A01();
        C08790na c08790na = new C08790na(context.getResources());
        c08790na.A02(A00);
        return c08790na.A01();
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0019, code lost:
    
        if (r3.A00 != android.graphics.Shader.TileMode.CLAMP) goto L11;
     */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onSizeChanged(int r4, int r5, int r6, int r7) {
        /*
            r3 = this;
            super.onSizeChanged(r4, r5, r6, r7)
            if (r4 <= 0) goto L21
            if (r5 <= 0) goto L21
            boolean r0 = r3.A0K
            if (r0 != 0) goto L1b
            java.util.List r0 = r3.A0N
            int r1 = r0.size()
            r0 = 1
            if (r1 > r0) goto L1b
            android.graphics.Shader$TileMode r1 = r3.A00
            android.graphics.Shader$TileMode r0 = android.graphics.Shader.TileMode.CLAMP
            r2 = 0
            if (r1 == r0) goto L1c
        L1b:
            r2 = 1
        L1c:
            r3.A0K = r2
            r3.A08()
        L21:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C000300k.onSizeChanged(int, int, int, int):void");
    }

    public void setDefaultSource(String str) {
        C007909f A00 = C007909f.A00();
        Context context = getContext();
        int A01 = A00.A01(context, str);
        Drawable drawable = A01 > 0 ? context.getResources().getDrawable(A01) : null;
        if (C0G6.A01(this.A09, drawable)) {
            return;
        }
        this.A09 = drawable;
        this.A0K = true;
    }

    public void setLoadingIndicatorSource(String str) {
        Drawable drawable;
        C007909f A00 = C007909f.A00();
        Context context = getContext();
        int A01 = A00.A01(context, str);
        RunnableC08350mf runnableC08350mf = (A01 <= 0 || (drawable = context.getResources().getDrawable(A01)) == null) ? null : new RunnableC08350mf(drawable, 1000);
        if (C0G6.A01(this.A0A, runnableC08350mf)) {
            return;
        }
        this.A0A = runnableC08350mf;
        this.A0K = true;
    }

    public void setFadeDuration(int i) {
        this.A07 = i;
    }

    public void setHeaders(ReadableMap readableMap) {
        this.A0F = readableMap;
    }

    public void setProgressiveRenderingEnabled(boolean z) {
        this.A0L = z;
    }
}
