package X;

import android.content.Context;
import android.graphics.Rect;
import android.graphics.Typeface;
import android.graphics.drawable.Drawable;
import android.os.Bundle;
import android.text.Editable;
import android.text.Spannable;
import android.text.SpannableStringBuilder;
import android.text.TextUtils;
import android.text.TextWatcher;
import android.text.method.KeyListener;
import android.text.method.QwertyKeyListener;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.View;
import android.view.inputmethod.EditorInfo;
import android.view.inputmethod.InputConnection;
import android.view.inputmethod.InputConnectionWrapper;
import android.view.inputmethod.InputMethodManager;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.bridge.queue.MessageQueueThread;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.react.uimanager.ReactShadowNode;
import com.facebook.react.uimanager.UIManagerHelper;
import com.facebook.react.uimanager.UIManagerModule;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.0NE, reason: invalid class name */
/* loaded from: classes.dex */
public class C0NE extends C09050o4 implements C0Bs {
    public static final KeyListener A0W = QwertyKeyListener.getInstanceForFullKeyboard();
    public int A00;
    public String A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public C03s A07;
    public C0J5 A08;
    public InterfaceC02130Js A09;
    public C0K3 A0A;
    public C0KF A0B;
    public C0YX A0C;
    public InterfaceC03790Yk A0D;
    public C05820ds A0E;
    public String A0F;
    public String A0G;
    public ArrayList A0H;
    public boolean A0I;
    public boolean A0J;
    public boolean A0K;
    public boolean A0L;
    public boolean A0M;
    public boolean A0N;
    public boolean A0O;
    public boolean A0P;
    public boolean A0Q;
    public boolean A0R;
    public boolean A0S;
    public final InputMethodManager A0T;
    public final C01140Bg A0U;
    public final String A0V;

    /* JADX INFO: Access modifiers changed from: private */
    public boolean A0A() {
        setFocusableInTouchMode(true);
        boolean requestFocus = super.requestFocus(130, null);
        if (getShowSoftInputOnFocus()) {
            this.A0T.showSoftInput(this, 0);
        }
        return requestFocus;
    }

    public final void A0K(C0IY c0iy) {
        this.A0R = true;
        A06(c0iy);
        this.A0R = false;
    }

    public final void A0L(C0IY c0iy) {
        this.A0S = true;
        A06(c0iy);
        this.A0S = false;
    }

    @Override // android.view.View
    public final void clearFocus() {
        setFocusableInTouchMode(false);
        super.clearFocus();
        this.A0T.hideSoftInputFromWindow(getWindowToken(), 0);
    }

    @Override // android.view.View
    public final boolean isLayoutRequested() {
        return false;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void A02() {
        InterfaceC02130Js interfaceC02130Js = this.A09;
        if (interfaceC02130Js != null) {
            interfaceC02130Js.A5f();
        }
        C06650ft A02 = UIManagerHelper.A02(this);
        C01140Bg c01140Bg = this.A0U;
        if (c01140Bg == null || c01140Bg.A00 != null || A02.A0B()) {
            return;
        }
        final C0Y6 c0y6 = new C0Y6(this);
        final UIManagerModule uIManagerModule = (UIManagerModule) A02.A04(UIManagerModule.class);
        if (uIManagerModule != null) {
            final int id = getId();
            final C0QP A06 = AbstractC01330Di.A06(uIManagerModule);
            MessageQueueThread messageQueueThread = A06.A05;
            C01860Id.A02(messageQueueThread);
            messageQueueThread.assertIsOnThread();
            C0f8 c0f8 = new C0f8(A06) { // from class: X.0OB
                public static final String __redex_internal_original_name = "UIManagerModule$2";

                @Override // X.C0f8
                public final void A00() {
                    C005107x c005107x = uIManagerModule.A02;
                    int i = id;
                    Object obj = c0y6;
                    ReactShadowNode A00 = c005107x.A04.A00(i);
                    if (A00 == null) {
                        C0GF.A06("ReactNative", C000200j.A0C("Attempt to set local data for view with unknown tag: ", i));
                        return;
                    }
                    A00.A7e(obj);
                    C07E c07e = c005107x.A05;
                    if (c07e.A04.isEmpty() && c07e.A05.isEmpty()) {
                        c005107x.A07(-1);
                    }
                }
            };
            MessageQueueThread messageQueueThread2 = A06.A04;
            C01860Id.A02(messageQueueThread2);
            messageQueueThread2.runOnQueue(c0f8);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0046, code lost:
    
        if (r0 != false) goto L7;
     */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    /* JADX WARN: Removed duplicated region for block: B:12:0x0049  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0011  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A03() {
        /*
            r3 = this;
            java.lang.String r2 = r3.A0G
            r1 = 5
            if (r2 == 0) goto Lc
            int r0 = r2.hashCode()
            switch(r0) {
                case -1273775369: goto L18;
                case -906336856: goto L20;
                case 3304: goto L28;
                case 3377907: goto L30;
                case 3387192: goto L37;
                case 3526536: goto L3f;
                default: goto Lc;
            }
        Lc:
            r1 = 6
        Ld:
            boolean r0 = r3.A0L
            if (r0 == 0) goto L49
            r0 = 33554432(0x2000000, float:9.403955E-38)
            r0 = r0 | r1
            r3.setImeOptions(r0)
            return
        L18:
            java.lang.String r0 = "previous"
            boolean r0 = r2.equals(r0)
            r1 = 7
            goto L46
        L20:
            java.lang.String r0 = "search"
            boolean r0 = r2.equals(r0)
            r1 = 3
            goto L46
        L28:
            java.lang.String r0 = "go"
            boolean r0 = r2.equals(r0)
            r1 = 2
            goto L46
        L30:
            java.lang.String r0 = "next"
            boolean r0 = r2.equals(r0)
            goto L46
        L37:
            java.lang.String r0 = "none"
            boolean r0 = r2.equals(r0)
            r1 = 1
            goto L46
        L3f:
            java.lang.String r0 = "send"
            boolean r0 = r2.equals(r0)
            r1 = 4
        L46:
            if (r0 != 0) goto Ld
            goto Lc
        L49:
            r3.setImeOptions(r1)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0NE.A03():void");
    }

    private final void A04() {
        C0J5 c0j5 = this.A08;
        setTextSize(0, c0j5.A02());
        float A00 = c0j5.A00();
        if (Float.isNaN(A00)) {
            return;
        }
        setLetterSpacing(A00);
    }

    private void A05(Spannable spannable) {
        if (this.A0U.A00 != null) {
            boolean z = this.A0P;
            this.A0P = true;
            int length = spannable.length();
            int i = 0;
            for (Object obj : spannable.getSpans(0, length(), Object.class)) {
                int spanFlags = spannable.getSpanFlags(obj);
                if (((spanFlags & 18) == 18 || (spanFlags & 17) == 17) && (obj instanceof C0IV) && spannable.getSpanStart(obj) == 0 && spannable.getSpanEnd(obj) == length) {
                    spannable.removeSpan(obj);
                }
            }
            ArrayList A0i = AnonymousClass000.A0i();
            C0J5 c0j5 = this.A08;
            float f = c0j5.A02;
            if (!Float.isNaN(f)) {
                A0i.add(new C0JJ(new C0NT(f), 0, length));
            }
            A0i.add(new C0JJ(new C0NQ(c0j5.A02()), 0, length));
            int i2 = this.A04;
            if (i2 != -1 || this.A05 != -1 || this.A0F != null) {
                A0i.add(new C0JJ(new C0NR(UIManagerHelper.A02(this).getAssets(), null, this.A0F, i2, this.A05), 0, length));
            }
            if (!Float.isNaN(c0j5.A01())) {
                A0i.add(new C0JJ(new C0NS(c0j5.A01()), 0, length));
            }
            Iterator it = A0i.iterator();
            while (it.hasNext()) {
                ((C0JJ) it.next()).A00(spannable, i);
                i++;
            }
            this.A0P = z;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void A09(boolean z) {
        C01140Bg c01140Bg = this.A0U;
        if (c01140Bg == null || c01140Bg.A00 == null || getId() == -1) {
            return;
        }
        if (z) {
            this.A0Q = true;
            A05(getText());
            this.A0Q = false;
        }
        Editable text = getText();
        boolean z2 = text != null && text.length() > 0;
        SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder();
        if (z2) {
            try {
                spannableStringBuilder.append(text.subSequence(0, text.length()));
            } catch (IndexOutOfBoundsException e) {
                ReactSoftExceptionLogger.logSoftException(this.A0V, e);
            }
        } else {
            spannableStringBuilder.append((getHint() == null || getHint().length() <= 0) ? "I" : getHint());
            A05(spannableStringBuilder);
        }
        C0JN.A00.put(Integer.valueOf(getId()), spannableStringBuilder);
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0KF] */
    private C0KF getTextWatcherDelegator() {
        C0KF c0kf = this.A0B;
        if (c0kf != null) {
            return c0kf;
        }
        ?? r0 = new TextWatcher() { // from class: X.0KF
            /* JADX WARN: Code restructure failed: missing block: B:5:0x000a, code lost:
            
                r0 = r1.A0H;
             */
            @Override // android.text.TextWatcher
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void afterTextChanged(android.text.Editable r3) {
                /*
                    r2 = this;
                    X.0NE r1 = X.C0NE.this
                    boolean r0 = r1.A0Q
                    if (r0 != 0) goto L24
                    boolean r0 = r1.A0R
                    if (r0 != 0) goto L24
                    java.util.ArrayList r0 = X.C0NE.A01(r1)
                    if (r0 == 0) goto L24
                    java.util.Iterator r1 = r0.iterator()
                L14:
                    boolean r0 = r1.hasNext()
                    if (r0 == 0) goto L24
                    java.lang.Object r0 = r1.next()
                    android.text.TextWatcher r0 = (android.text.TextWatcher) r0
                    r0.afterTextChanged(r3)
                    goto L14
                L24:
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C0KF.afterTextChanged(android.text.Editable):void");
            }

            /* JADX WARN: Code restructure failed: missing block: B:5:0x000a, code lost:
            
                r0 = r1.A0H;
             */
            @Override // android.text.TextWatcher
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void beforeTextChanged(java.lang.CharSequence r3, int r4, int r5, int r6) {
                /*
                    r2 = this;
                    X.0NE r1 = X.C0NE.this
                    boolean r0 = r1.A0Q
                    if (r0 != 0) goto L24
                    boolean r0 = r1.A0R
                    if (r0 != 0) goto L24
                    java.util.ArrayList r0 = X.C0NE.A01(r1)
                    if (r0 == 0) goto L24
                    java.util.Iterator r1 = r0.iterator()
                L14:
                    boolean r0 = r1.hasNext()
                    if (r0 == 0) goto L24
                    java.lang.Object r0 = r1.next()
                    android.text.TextWatcher r0 = (android.text.TextWatcher) r0
                    r0.beforeTextChanged(r3, r4, r5, r6)
                    goto L14
                L24:
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C0KF.beforeTextChanged(java.lang.CharSequence, int, int, int):void");
            }

            /* JADX WARN: Code restructure failed: missing block: B:18:0x002f, code lost:
            
                if (r6 != 0) goto L19;
             */
            /* JADX WARN: Code restructure failed: missing block: B:5:0x000a, code lost:
            
                r0 = r2.A0H;
             */
            @Override // android.text.TextWatcher
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void onTextChanged(java.lang.CharSequence r4, int r5, int r6, int r7) {
                /*
                    r3 = this;
                    X.0NE r2 = X.C0NE.this
                    boolean r0 = r2.A0Q
                    if (r0 != 0) goto L35
                    boolean r0 = r2.A0R
                    if (r0 != 0) goto L24
                    java.util.ArrayList r0 = X.C0NE.A01(r2)
                    if (r0 == 0) goto L24
                    java.util.Iterator r1 = r0.iterator()
                L14:
                    boolean r0 = r1.hasNext()
                    if (r0 == 0) goto L24
                    java.lang.Object r0 = r1.next()
                    android.text.TextWatcher r0 = (android.text.TextWatcher) r0
                    r0.onTextChanged(r4, r5, r6, r7)
                    goto L14
                L24:
                    boolean r0 = r2.A0R
                    if (r0 != 0) goto L31
                    boolean r0 = r2.A0S
                    if (r0 != 0) goto L31
                    if (r5 != 0) goto L31
                    r0 = 1
                    if (r6 == 0) goto L32
                L31:
                    r0 = 0
                L32:
                    X.C0NE.A08(r2, r0)
                L35:
                    X.C0NE.A07(r2)
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C0KF.onTextChanged(java.lang.CharSequence, int, int, int):void");
            }
        };
        this.A0B = r0;
        return r0;
    }

    public final int A0C() {
        int i = this.A00 + 1;
        this.A00 = i;
        return i;
    }

    public final void A0E() {
        if (this.A0N) {
            this.A0N = false;
            Typeface typeface = getTypeface();
            int i = this.A04;
            int i2 = this.A05;
            setTypeface(C0Ij.A02(getContext().getAssets(), typeface, this.A0F, i, i2));
        }
    }

    public final void A0G(float f, int i) {
        C05820ds.A00(this.A0E).A0D(f, i);
    }

    public final void A0H(int i, float f) {
        C05820ds.A00(this.A0E).A0E(i, f);
    }

    public final void A0I(int i, float f, float f2) {
        C05820ds.A00(this.A0E).A0F(i, f, f2);
    }

    public final void A0J(int i, int i2, int i3) {
        if (i < this.A00 || i2 == -1 || i3 == -1) {
            return;
        }
        setSelection(Math.max(0, Math.min(i2, getText() == null ? 0 : getText().length())), Math.max(0, Math.min(i3, getText() == null ? 0 : getText().length())));
    }

    public final boolean A0M() {
        String str = this.A01;
        return str == null ? AnonymousClass000.A1Q(AnonymousClass000.A1P(getInputType() & 131072) ? 1 : 0) : str.equals("blurAndSubmit");
    }

    public final boolean A0N() {
        String str = this.A01;
        if (str == null) {
            if (AnonymousClass000.A1P(getInputType() & 131072)) {
                return false;
            }
        } else if (!str.equals("submit") && !str.equals("blurAndSubmit")) {
            return false;
        }
        return true;
    }

    @Override // android.widget.TextView
    public final void addTextChangedListener(TextWatcher textWatcher) {
        if (this.A0H == null) {
            this.A0H = AnonymousClass000.A0i();
            super.addTextChangedListener(getTextWatcherDelegator());
        }
        this.A0H.add(textWatcher);
    }

    public boolean getDisableFullscreenUI() {
        return this.A0L;
    }

    @Override // X.C0Bs
    public C01140Bg getFabricViewStateManager() {
        return this.A0U;
    }

    public String getReturnKeyType() {
        return this.A0G;
    }

    public int getStagedInputType() {
        return this.A06;
    }

    public String getSubmitBehavior() {
        return this.A01;
    }

    @Override // android.widget.TextView, android.view.View, android.graphics.drawable.Drawable.Callback
    public final void invalidateDrawable(Drawable drawable) {
        if (this.A0O) {
            Editable text = getText();
            for (C0NH c0nh : (C0NH[]) text.getSpans(0, text.length(), C0NH.class)) {
                if (((C01200Bt) c0nh).A01 == drawable) {
                    invalidate();
                }
            }
        }
        super.invalidateDrawable(drawable);
    }

    @Override // android.widget.TextView, android.view.View, android.view.KeyEvent.Callback
    public final boolean onKeyUp(int i, KeyEvent keyEvent) {
        if (i != 66 || AnonymousClass000.A1P(getInputType() & 131072)) {
            return super.onKeyUp(i, keyEvent);
        }
        this.A0T.hideSoftInputFromWindow(getWindowToken(), 0);
        return true;
    }

    @Override // android.widget.TextView
    public final void removeTextChangedListener(TextWatcher textWatcher) {
        ArrayList arrayList = this.A0H;
        if (arrayList != null) {
            arrayList.remove(textWatcher);
            if (this.A0H.isEmpty()) {
                this.A0H = null;
                super.removeTextChangedListener(getTextWatcherDelegator());
            }
        }
    }

    public void setAllowFontScaling(boolean z) {
        C0J5 c0j5 = this.A08;
        if (c0j5.A06 != z) {
            c0j5.A06 = z;
            A04();
        }
    }

    @Override // android.view.View
    public void setBackgroundColor(int i) {
        this.A0E.A02(i);
    }

    public void setBorderRadius(float f) {
        this.A0E.A01(f);
    }

    public void setBorderStyle(String str) {
        C05820ds.A00(this.A0E).A0G(str);
    }

    public void setDisableFullscreenUI(boolean z) {
        this.A0L = z;
        A03();
    }

    public void setFontFamily(String str) {
        this.A0F = str;
        this.A0N = true;
    }

    public void setFontSize(float f) {
        this.A08.A00 = f;
        A04();
    }

    public void setGravityHorizontal(int i) {
        if (i == 0) {
            i = this.A02;
        }
        setGravity(i | (getGravity() & (-8) & (-8388616)));
    }

    public void setGravityVertical(int i) {
        if (i == 0) {
            i = this.A03;
        }
        setGravity(i | (getGravity() & (-113)));
    }

    public void setLetterSpacingPt(float f) {
        this.A08.A02 = f;
        A04();
    }

    public void setMaxFontSizeMultiplier(float f) {
        C0J5 c0j5 = this.A08;
        if (f != c0j5.A04) {
            if (f != BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER && f < 1.0f) {
                throw new C0QY("maxFontSizeMultiplier must be NaN, 0, or >= 1");
            }
            c0j5.A04 = f;
            A04();
        }
    }

    public void setReturnKeyType(String str) {
        this.A0G = str;
        A03();
    }

    @Override // android.widget.TextView, android.view.View
    public final boolean verifyDrawable(Drawable drawable) {
        if (this.A0O) {
            Editable text = getText();
            for (C0NH c0nh : (C0NH[]) text.getSpans(0, text.length(), C0NH.class)) {
                if (((C01200Bt) c0nh).A01 == drawable) {
                    return true;
                }
            }
        }
        return super.verifyDrawable(drawable);
    }

    public C0NE(Context context) {
        super(context);
        this.A0V = "ReactEditText";
        this.A0Q = false;
        this.A01 = null;
        this.A0J = false;
        this.A0M = false;
        this.A0N = false;
        this.A0F = null;
        this.A05 = -1;
        this.A04 = -1;
        this.A0I = false;
        this.A0K = false;
        this.A0U = new C01140Bg();
        this.A0P = false;
        this.A0S = false;
        setFocusableInTouchMode(false);
        this.A0E = new C05820ds(this);
        Object systemService = context.getSystemService("input_method");
        C01860Id.A02(systemService);
        this.A0T = (InputMethodManager) systemService;
        this.A02 = getGravity() & 8388615;
        this.A03 = getGravity() & 112;
        this.A00 = 0;
        this.A0R = false;
        this.A0L = false;
        this.A0H = null;
        this.A0B = null;
        this.A06 = getInputType();
        if (this.A0A == null) {
            this.A0A = new C0K3();
        }
        this.A0C = null;
        this.A08 = new C0J5();
        A04();
        final boolean isFocusable = isFocusable();
        final int importantForAccessibility = getImportantForAccessibility();
        C08V.A07(this, new C0DI(this, importantForAccessibility, isFocusable) { // from class: X.06o
            @Override // X.C0DI, X.C07S
            public final boolean A0D(View view, int i, Bundle bundle) {
                boolean A0A;
                if (i != 16) {
                    return super.A0D(view, i, bundle);
                }
                C0NE c0ne = this;
                int length = c0ne.getText().length();
                if (length > 0) {
                    c0ne.setSelection(length);
                }
                A0A = c0ne.A0A();
                return A0A;
            }
        });
    }

    private final void A06(C0IY c0iy) {
        if (((getInputType() & 144) == 0 || !TextUtils.equals(getText(), c0iy.A0B)) && c0iy.A05 >= this.A00) {
            Spannable spannable = c0iy.A0B;
            SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder(spannable);
            boolean z = c0iy.A00;
            for (Object obj : getText().getSpans(0, length(), Object.class)) {
                int spanFlags = getText().getSpanFlags(obj);
                boolean A1S = AnonymousClass000.A1S(spanFlags & 33, 33);
                if (obj instanceof C0IV) {
                    getText().removeSpan(obj);
                }
                if (A1S) {
                    int spanStart = getText().getSpanStart(obj);
                    int spanEnd = getText().getSpanEnd(obj);
                    getText().removeSpan(obj);
                    Editable text = getText();
                    int i = spanStart;
                    if (spanStart <= spannableStringBuilder.length() && spanEnd <= spannableStringBuilder.length()) {
                        while (true) {
                            if (i >= spanEnd) {
                                spannableStringBuilder.setSpan(obj, spanStart, spanEnd, spanFlags);
                                break;
                            } else if (text.charAt(i) == spannableStringBuilder.charAt(i)) {
                                i++;
                            }
                        }
                    }
                }
            }
            if (!z) {
                A05(getText());
            }
            this.A0O = c0iy.A0C;
            this.A0P = true;
            if (spannable.length() == 0) {
                setText((CharSequence) null);
            } else {
                getText().replace(0, length(), spannableStringBuilder);
            }
            this.A0P = false;
            int breakStrategy = getBreakStrategy();
            int i2 = c0iy.A0A;
            if (breakStrategy != i2) {
                setBreakStrategy(i2);
            }
            A09(false);
        }
    }

    public final void A0D() {
        if (getInputType() != this.A06) {
            int selectionStart = getSelectionStart();
            int selectionEnd = getSelectionEnd();
            setInputType(this.A06);
            setSelection(selectionStart, selectionEnd);
        }
    }

    public final void finalize() {
        C0JN.A00.remove(Integer.valueOf(getId()));
    }

    @Override // android.widget.TextView, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        super.setTextIsSelectable(true);
        if (this.A0O) {
            Editable text = getText();
            for (C0NH c0nh : (C0NH[]) text.getSpans(0, text.length(), C0NH.class)) {
                c0nh.A02();
            }
        }
        if (this.A0I && !this.A0K) {
            A0A();
        }
        this.A0K = true;
    }

    @Override // X.C09050o4, android.widget.TextView, android.view.View
    public final InputConnection onCreateInputConnection(EditorInfo editorInfo) {
        UIManagerHelper.A02(this);
        final InputConnection onCreateInputConnection = super.onCreateInputConnection(editorInfo);
        if (onCreateInputConnection != null && this.A0M) {
            final C03s c03s = this.A07;
            onCreateInputConnection = new InputConnectionWrapper(onCreateInputConnection, c03s, this) { // from class: X.0Xu
                public String A00 = null;
                public boolean A01;
                public C03s A02;
                public C0NE A03;

                {
                    this.A02 = c03s;
                    this.A03 = this;
                }

                @Override // android.view.inputmethod.InputConnectionWrapper, android.view.inputmethod.InputConnection
                public final boolean beginBatchEdit() {
                    this.A01 = true;
                    return super.beginBatchEdit();
                }

                @Override // android.view.inputmethod.InputConnectionWrapper, android.view.inputmethod.InputConnection
                public final boolean endBatchEdit() {
                    this.A01 = false;
                    String str = this.A00;
                    if (str != null) {
                        A00(str);
                        this.A00 = null;
                    }
                    return super.endBatchEdit();
                }

                private void A00(String str) {
                    if (str.equals("\n")) {
                        str = "Enter";
                    }
                    this.A02.A2A(new AbstractC001903z(this.A03.getId(), str) { // from class: X.0N8
                        public String A00;

                        {
                            this.A00 = str;
                        }

                        @Override // X.AbstractC001903z
                        public final boolean A08() {
                            return false;
                        }

                        @Override // X.AbstractC001903z
                        public final String A0A() {
                            return "topKeyPress";
                        }

                        @Override // X.AbstractC001903z
                        public final WritableMap A07() {
                            WritableNativeMap A0A = AnonymousClass000.A0A();
                            A0A.putString("key", this.A00);
                            return A0A;
                        }
                    });
                }

                @Override // android.view.inputmethod.InputConnectionWrapper, android.view.inputmethod.InputConnection
                public final boolean deleteSurroundingText(int i, int i2) {
                    A00("Backspace");
                    return super.deleteSurroundingText(i, i2);
                }

                @Override // android.view.inputmethod.InputConnectionWrapper, android.view.inputmethod.InputConnection
                public final boolean setComposingText(CharSequence charSequence, int i) {
                    C0NE c0ne = this.A03;
                    int selectionStart = c0ne.getSelectionStart();
                    int selectionEnd = c0ne.getSelectionEnd();
                    boolean composingText = super.setComposingText(charSequence, i);
                    int selectionStart2 = c0ne.getSelectionStart();
                    String valueOf = (selectionStart2 < selectionStart || selectionStart2 <= 0 || (!AnonymousClass000.A1S(selectionStart, selectionEnd) && AnonymousClass000.A1S(selectionStart2, selectionStart))) ? "Backspace" : String.valueOf(c0ne.getText().charAt(selectionStart2 - 1));
                    if (this.A01) {
                        this.A00 = valueOf;
                        return composingText;
                    }
                    A00(valueOf);
                    return composingText;
                }

                @Override // android.view.inputmethod.InputConnectionWrapper, android.view.inputmethod.InputConnection
                public final boolean commitText(CharSequence charSequence, int i) {
                    String charSequence2 = charSequence.toString();
                    if (charSequence2.length() <= 2) {
                        if (charSequence2.equals("")) {
                            charSequence2 = "Backspace";
                        }
                        if (this.A01) {
                            this.A00 = charSequence2;
                        } else {
                            A00(charSequence2);
                        }
                    }
                    return super.commitText(charSequence, i);
                }

                /* JADX WARN: Code restructure failed: missing block: B:6:0x0015, code lost:
                
                    if (r4.getUnicodeChar() <= 47) goto L8;
                 */
                @Override // android.view.inputmethod.InputConnectionWrapper, android.view.inputmethod.InputConnection
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final boolean sendKeyEvent(android.view.KeyEvent r4) {
                    /*
                        r3 = this;
                        int r0 = r4.getAction()
                        if (r0 != 0) goto L25
                        int r1 = r4.getUnicodeChar()
                        r0 = 58
                        if (r1 >= r0) goto L17
                        int r1 = r4.getUnicodeChar()
                        r0 = 47
                        r2 = 1
                        if (r1 > r0) goto L18
                    L17:
                        r2 = 0
                    L18:
                        int r1 = r4.getKeyCode()
                        r0 = 67
                        if (r1 != r0) goto L2a
                        java.lang.String r0 = "Backspace"
                    L22:
                        r3.A00(r0)
                    L25:
                        boolean r0 = super.sendKeyEvent(r4)
                        return r0
                    L2a:
                        int r1 = r4.getKeyCode()
                        r0 = 66
                        if (r1 != r0) goto L35
                        java.lang.String r0 = "Enter"
                        goto L22
                    L35:
                        if (r2 == 0) goto L25
                        char r0 = r4.getNumber()
                        java.lang.String r0 = java.lang.String.valueOf(r0)
                        goto L22
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C0Xu.sendKeyEvent(android.view.KeyEvent):boolean");
                }
            };
        }
        if (AnonymousClass000.A1P(getInputType() & 131072) && (A0M() || A0N())) {
            editorInfo.imeOptions &= -1073741825;
        }
        return onCreateInputConnection;
    }

    @Override // android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        if (this.A0O) {
            Editable text = getText();
            for (C0NH c0nh : (C0NH[]) text.getSpans(0, text.length(), C0NH.class)) {
                c0nh.A03();
            }
        }
    }

    @Override // android.view.View
    public final void onFinishTemporaryDetach() {
        super.onFinishTemporaryDetach();
        if (this.A0O) {
            Editable text = getText();
            for (C0NH c0nh : (C0NH[]) text.getSpans(0, text.length(), C0NH.class)) {
                c0nh.A04();
            }
        }
    }

    @Override // android.widget.TextView, android.view.View
    public final void onFocusChanged(boolean z, int i, Rect rect) {
        InterfaceC03790Yk interfaceC03790Yk;
        super.onFocusChanged(z, i, rect);
        if (!z || (interfaceC03790Yk = this.A0D) == null) {
            return;
        }
        interfaceC03790Yk.A6H(getSelectionStart(), getSelectionEnd());
    }

    @Override // android.widget.TextView, android.view.View
    public final void onScrollChanged(int i, int i2, int i3, int i4) {
        super.onScrollChanged(i, i2, i3, i4);
        C0YX c0yx = this.A0C;
        if (c0yx != null) {
            c0yx.A6G(i, i2, i3, i4);
        }
    }

    @Override // android.widget.TextView
    public final void onSelectionChanged(int i, int i2) {
        super.onSelectionChanged(i, i2);
        if (this.A0Q || this.A0D == null || !hasFocus()) {
            return;
        }
        this.A0D.A6H(i, i2);
    }

    @Override // android.view.View
    public final void onStartTemporaryDetach() {
        super.onStartTemporaryDetach();
        if (this.A0O) {
            Editable text = getText();
            for (C0NH c0nh : (C0NH[]) text.getSpans(0, text.length(), C0NH.class)) {
                c0nh.A05();
            }
        }
    }

    @Override // android.widget.TextView, android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        int action = motionEvent.getAction();
        if (action == 0) {
            this.A0J = true;
            getParent().requestDisallowInterceptTouchEvent(true);
        } else if (action == 2 && this.A0J) {
            if (!canScrollVertically(-1) && !canScrollVertically(1) && !canScrollHorizontally(-1) && !canScrollHorizontally(1)) {
                getParent().requestDisallowInterceptTouchEvent(false);
            }
            this.A0J = false;
        }
        return super.onTouchEvent(motionEvent);
    }

    @Override // android.view.View
    public final boolean requestFocus(int i, Rect rect) {
        return isFocused();
    }

    public void setFontStyle(String str) {
        int A00 = C0Ij.A00(str);
        if (A00 != this.A04) {
            this.A04 = A00;
            this.A0N = true;
        }
    }

    public void setFontWeight(String str) {
        int A01 = C0Ij.A01(str);
        if (A01 != this.A05) {
            this.A05 = A01;
            this.A0N = true;
        }
    }

    @Override // android.widget.TextView
    public void setInputType(int i) {
        Typeface typeface = super.getTypeface();
        super.setInputType(i);
        this.A06 = i;
        super.setTypeface(typeface);
        if (AnonymousClass000.A1P(getInputType() & 131072)) {
            setSingleLine(false);
        }
        C0K3 c0k3 = this.A0A;
        if (c0k3 == null) {
            c0k3 = new C0K3();
            this.A0A = c0k3;
        }
        c0k3.A00 = i;
        setKeyListener(c0k3);
    }

    public void setAutoFocus(boolean z) {
        this.A0I = z;
    }

    public void setContentSizeWatcher(InterfaceC02130Js interfaceC02130Js) {
        this.A09 = interfaceC02130Js;
    }

    public void setEventDispatcher(C03s c03s) {
        this.A07 = c03s;
    }

    public void setOnKeyPress(boolean z) {
        this.A0M = z;
    }

    public void setScrollWatcher(C0YX c0yx) {
        this.A0C = c0yx;
    }

    public void setSelectionWatcher(InterfaceC03790Yk interfaceC03790Yk) {
        this.A0D = interfaceC03790Yk;
    }

    public void setStagedInputType(int i) {
        this.A06 = i;
    }

    public void setSubmitBehavior(String str) {
        this.A01 = str;
    }

    public final void A0F() {
        A0A();
    }

    @Override // android.widget.EditText
    public final void setSelection(int i, int i2) {
        super.setSelection(i, i2);
    }

    @Override // android.widget.TextView, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        A02();
    }
}
