package X;

import android.R;
import android.app.Activity;
import android.app.Dialog;
import android.content.Context;
import android.content.ContextWrapper;
import android.content.pm.ActivityInfo;
import android.content.pm.PackageItemInfo;
import android.content.pm.PackageManager;
import android.content.res.Configuration;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.location.LocationManager;
import android.os.Build;
import android.os.Bundle;
import android.os.LocaleList;
import android.util.AndroidRuntimeException;
import android.util.AttributeSet;
import android.view.ContextThemeWrapper;
import android.view.LayoutInflater;
import android.view.MenuInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewManager;
import android.view.Window;
import android.view.animation.Interpolator;
import android.widget.PopupWindow;
import android.widget.TextView;
import android.window.OnBackInvokedCallback;
import android.window.OnBackInvokedDispatcher;
import androidx.appcompat.app.AppCompatActivity;
import androidx.appcompat.widget.ActionBarContextView;
import java.lang.ref.WeakReference;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.LinkedHashSet;
import java.util.Locale;

/* renamed from: X.2FA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2FA extends C1GC implements LayoutInflater.Factory2, C2S9 {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public Configuration A04;
    public Rect A05;
    public Rect A06;
    public MenuInflater A07;
    public View A08;
    public ViewGroup A09;
    public Window A0A;
    public PopupWindow A0B;
    public TextView A0C;
    public OnBackInvokedDispatcher A0D;
    public C2G9 A0E;
    public C1JJ A0F;
    public C45892Ih A0G;
    public C2OX A0H;
    public C45432Ff A0I;
    public C45982Iu A0J;
    public AbstractC46012Iy A0K;
    public ActionBarContextView A0L;
    public C2SI A0M;
    public CharSequence A0O;
    public Runnable A0P;
    public boolean A0Q;
    public boolean A0R;
    public boolean A0S;
    public boolean A0T;
    public boolean A0V;
    public boolean A0W;
    public boolean A0X;
    public boolean A0Y;
    public boolean A0Z;
    public boolean A0a;
    public boolean A0b;
    public boolean A0c;
    public C45892Ih[] A0d;
    public OnBackInvokedCallback A0e;
    public C2OW A0f;
    public C1JJ A0g;
    public final Context A0h;
    public final C2S5 A0i;
    public final Object A0j;
    public static final C1P3<String, Integer> A0l = new C1P3<>(0);
    public static final int[] A0n = {R.attr.windowBackground};
    public static final boolean A0m = !"robolectric".equals(Build.FINGERPRINT);
    public C2JP A0N = null;
    public boolean A0U = true;
    public final Runnable A0k = new Runnable() { // from class: X.2MQ
        public static final String __redex_internal_original_name = "AppCompatDelegateImpl$2";

        @Override // java.lang.Runnable
        public final void run() {
            C2FA c2fa = this.A00;
            if ((c2fa.A01 & 1) != 0) {
                c2fa.A0Q(0);
            }
            if ((c2fa.A01 & 4096) != 0) {
                c2fa.A0Q(108);
            }
            c2fa.A0W = false;
            c2fa.A01 = 0;
        }
    };

    public C2FA(Context context, Window window, C2S5 c2s5, Object obj) {
        C1P3<String, Integer> c1p3;
        String name;
        Integer num;
        this.A02 = -100;
        this.A0h = context;
        this.A0i = c2s5;
        this.A0j = obj;
        if (obj instanceof Dialog) {
            while (true) {
                if (context != null) {
                    if (!(context instanceof AppCompatActivity)) {
                        if (!(context instanceof ContextWrapper)) {
                            break;
                        } else {
                            context = ((ContextWrapper) context).getBaseContext();
                        }
                    } else {
                        AppCompatActivity appCompatActivity = (AppCompatActivity) context;
                        if (appCompatActivity != null) {
                            this.A02 = ((C2FA) appCompatActivity.A0A()).A02;
                        }
                    }
                } else {
                    break;
                }
            }
        }
        if (this.A02 == -100 && (num = (c1p3 = A0l).get((name = obj.getClass().getName()))) != null) {
            this.A02 = num.intValue();
            c1p3.remove(name);
        }
        if (window != null) {
            A0A(window);
        }
        C2J0.A01();
    }

    /* JADX WARN: Removed duplicated region for block: B:60:0x00ff  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x0113 A[ORIG_RETURN, RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final int A00(android.content.Context r19, int r20) {
        /*
            Method dump skipped, instructions count: 300
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2FA.A00(android.content.Context, int):int");
    }

    private Configuration A06(Context context, Configuration configuration, C1GD c1gd, int i, boolean z) {
        int i2 = i != 1 ? i != 2 ? z ? 0 : context.getApplicationContext().getResources().getConfiguration().uiMode & 48 : 32 : 16;
        Configuration configuration2 = new Configuration();
        configuration2.fontScale = 0.0f;
        if (configuration != null) {
            configuration2.setTo(configuration);
        }
        configuration2.uiMode = i2 | (configuration2.uiMode & (-49));
        if (c1gd != null) {
            configuration2.setLocales(LocaleList.forLanguageTags(((C1GF) c1gd.A00).A00.toLanguageTags()));
        }
        return configuration2;
    }

    private C1JJ A07(Context context) {
        C1JJ c1jj = this.A0g;
        if (c1jj != null) {
            return c1jj;
        }
        C41261y8 c41261y8 = C41261y8.A03;
        if (c41261y8 == null) {
            Context applicationContext = context.getApplicationContext();
            c41261y8 = new C41261y8(applicationContext, (LocationManager) applicationContext.getSystemService("location"));
            C41261y8.A03 = c41261y8;
        }
        C41241y6 c41241y6 = new C41241y6(this, c41261y8);
        this.A0g = c41241y6;
        return c41241y6;
    }

    private final C1GD A08(Context context) {
        C1GD c1gd;
        C1GD c1gd2 = null;
        if (Build.VERSION.SDK_INT < 33 && (c1gd = C1GC.A02) != null) {
            C1GD c1gdA00 = C1GD.A00(context.getApplicationContext().getResources().getConfiguration().getLocales().toLanguageTags());
            LocaleList localeList = ((C1GF) c1gd.A00).A00;
            if (localeList.isEmpty()) {
                c1gd2 = C1GD.A01;
            } else {
                LinkedHashSet linkedHashSet = new LinkedHashSet();
                int i = 0;
                while (true) {
                    int size = localeList.size();
                    LocaleList localeList2 = ((C1GF) c1gdA00.A00).A00;
                    if (i >= size + localeList2.size()) {
                        break;
                    }
                    Locale locale = i < localeList.size() ? localeList.get(i) : localeList2.get(i - localeList.size());
                    if (locale != null) {
                        linkedHashSet.add(locale);
                    }
                    i++;
                }
                c1gd2 = new C1GD(new C1GF(new LocaleList((Locale[]) linkedHashSet.toArray(new Locale[linkedHashSet.size()]))));
            }
            if (((C1GF) c1gd2.A00).A00.isEmpty()) {
                return c1gdA00;
            }
        }
        return c1gd2;
    }

    private void A09() {
        if (this.A0A == null) {
            Object obj = this.A0j;
            if (obj instanceof Activity) {
                A0A(((Activity) obj).getWindow());
            }
        }
        if (this.A0A == null) {
            throw new IllegalStateException("We have not been given a Window");
        }
    }

    private void A0A(Window window) {
        if (this.A0A != null) {
            throw new IllegalStateException("AppCompat has already installed itself into the Window");
        }
        Window.Callback callback = window.getCallback();
        if (callback instanceof C2G9) {
            throw new IllegalStateException("AppCompat has already installed itself into the Window");
        }
        C2G9 c2g9 = new C2G9(callback, this);
        this.A0E = c2g9;
        window.setCallback(c2g9);
        Context context = this.A0h;
        C2HL c2hl = new C2HL(context, context.obtainStyledAttributes((AttributeSet) null, A0n));
        Drawable drawableA03 = c2hl.A03(0);
        if (drawableA03 != null) {
            window.setBackgroundDrawable(drawableA03);
        }
        c2hl.A02.recycle();
        this.A0A = window;
        if (Build.VERSION.SDK_INT < 33 || this.A0D != null) {
            return;
        }
        A0O();
    }

    public static final void A0B(C45892Ih c45892Ih, C2FA c2fa, boolean z) {
        ViewGroup viewGroup;
        if (z && c45892Ih.A01 == 0 && c2fa.A0M != null) {
            throw AnonymousClass000.A0a("isOverflowMenuShowing");
        }
        ViewManager viewManager = (ViewManager) c2fa.A0h.getSystemService("window");
        if (viewManager != null && c45892Ih.A0C && (viewGroup = c45892Ih.A08) != null) {
            viewManager.removeView(viewGroup);
            if (z) {
                int i = c45892Ih.A01;
                C45902Il c45902Il = c45892Ih.A0A;
                if (c45892Ih.A0C && !c2fa.A0T) {
                    C2G9 c2g9 = c2fa.A0E;
                    Window.Callback callback = c2fa.A0A.getCallback();
                    try {
                        c2g9.A02 = true;
                        callback.onPanelClosed(i, c45902Il);
                    } finally {
                        c2g9.A02 = false;
                    }
                }
            }
        }
        c45892Ih.A0D = false;
        c45892Ih.A0B = false;
        c45892Ih.A0C = false;
        c45892Ih.A07 = null;
        c45892Ih.A0E = true;
        if (c2fa.A0G == c45892Ih) {
            c2fa.A0G = null;
        }
        if (c45892Ih.A01 == 0) {
            c2fa.A0P();
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:23:0x006e, code lost:
    
        if (r6 != null) goto L24;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A0C(final X.C2FA r10) {
        /*
            Method dump skipped, instructions count: 613
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2FA.A0C(X.2FA):void");
    }

    public static void A0D(C2FA c2fa) {
        C45982Iu c45982Iu;
        A0C(c2fa);
        if (c2fa.A0V && c2fa.A0J == null) {
            Object obj = c2fa.A0j;
            if (obj instanceof Activity) {
                c45982Iu = new C45982Iu((Activity) obj, c2fa.A0Z);
            } else if (!(obj instanceof Dialog)) {
                return;
            } else {
                c45982Iu = new C45982Iu((Dialog) obj);
            }
            c2fa.A0J = c45982Iu;
        }
    }

    public static void A0E(C2FA c2fa) {
        if (c2fa.A0b) {
            throw new AndroidRuntimeException("Window feature must be requested before adding content");
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:63:0x00fa  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x0197  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A0F(X.C2FA r16, boolean r17, boolean r18) throws android.content.pm.PackageManager.NameNotFoundException {
        /*
            Method dump skipped, instructions count: 417
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2FA.A0F(X.2FA, boolean, boolean):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x002c  */
    /* JADX WARN: Type inference failed for: r0v9, types: [X.2OW] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A0G(android.view.KeyEvent r11, X.C45892Ih r12, final X.C2FA r13) {
        /*
            Method dump skipped, instructions count: 247
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2FA.A0G(android.view.KeyEvent, X.2Ih, X.2FA):boolean");
    }

    private final void A0O() {
        OnBackInvokedCallback onBackInvokedCallback;
        OnBackInvokedDispatcher onBackInvokedDispatcherA00 = null;
        OnBackInvokedDispatcher onBackInvokedDispatcher = this.A0D;
        if (onBackInvokedDispatcher != null && (onBackInvokedCallback = this.A0e) != null) {
            C2LH.A02(onBackInvokedDispatcher, onBackInvokedCallback);
            this.A0e = null;
        }
        Object obj = this.A0j;
        if (obj instanceof Activity) {
            Activity activity = (Activity) obj;
            if (activity.getWindow() != null) {
                onBackInvokedDispatcherA00 = C2LH.A00(activity);
            }
        }
        this.A0D = onBackInvokedDispatcherA00;
        A0P();
    }

    @Override // X.C1GC
    public final Context A0I(Context context) {
        Configuration configuration;
        this.A0R = true;
        int i = this.A02;
        if (i == -100) {
            i = C1GC.A00;
        }
        int iA00 = A00(context, i);
        if (C1GC.A05(context)) {
            C1GC.A02(context);
        }
        C1GD c1gdA08 = A08(context);
        if (context instanceof ContextThemeWrapper) {
            try {
                ((ContextThemeWrapper) context).applyOverrideConfiguration(A06(context, null, c1gdA08, iA00, false));
                return context;
            } catch (IllegalStateException unused) {
            }
        }
        if (context instanceof C430024i) {
            try {
                ((C430024i) context).A01(A06(context, null, c1gdA08, iA00, false));
                return context;
            } catch (IllegalStateException unused2) {
            }
        }
        if (!A0m) {
            return context;
        }
        Configuration configuration2 = new Configuration();
        configuration2.uiMode = -1;
        configuration2.fontScale = 0.0f;
        Configuration configuration3 = context.createConfigurationContext(configuration2).getResources().getConfiguration();
        Configuration configuration4 = context.getResources().getConfiguration();
        configuration3.uiMode = configuration4.uiMode;
        if (configuration3.equals(configuration4)) {
            configuration = null;
        } else {
            configuration = new Configuration();
            configuration.fontScale = 0.0f;
            if (configuration3.diff(configuration4) != 0) {
                float f = configuration3.fontScale;
                float f2 = configuration4.fontScale;
                if (f != f2) {
                    configuration.fontScale = f2;
                }
                int i2 = configuration3.mcc;
                int i3 = configuration4.mcc;
                if (i2 != i3) {
                    configuration.mcc = i3;
                }
                int i4 = configuration3.mnc;
                int i5 = configuration4.mnc;
                if (i4 != i5) {
                    configuration.mnc = i5;
                }
                LocaleList locales = configuration3.getLocales();
                LocaleList locales2 = configuration4.getLocales();
                if (!locales.equals(locales2)) {
                    configuration.setLocales(locales2);
                    configuration.locale = configuration4.locale;
                }
                int i6 = configuration3.touchscreen;
                int i7 = configuration4.touchscreen;
                if (i6 != i7) {
                    configuration.touchscreen = i7;
                }
                int i8 = configuration3.keyboard;
                int i9 = configuration4.keyboard;
                if (i8 != i9) {
                    configuration.keyboard = i9;
                }
                int i10 = configuration3.keyboardHidden;
                int i11 = configuration4.keyboardHidden;
                if (i10 != i11) {
                    configuration.keyboardHidden = i11;
                }
                int i12 = configuration3.navigation;
                int i13 = configuration4.navigation;
                if (i12 != i13) {
                    configuration.navigation = i13;
                }
                int i14 = configuration3.navigationHidden;
                int i15 = configuration4.navigationHidden;
                if (i14 != i15) {
                    configuration.navigationHidden = i15;
                }
                int i16 = configuration3.orientation;
                int i17 = configuration4.orientation;
                if (i16 != i17) {
                    configuration.orientation = i17;
                }
                int i18 = configuration3.screenLayout & 15;
                int i19 = configuration4.screenLayout & 15;
                if (i18 != i19) {
                    configuration.screenLayout |= i19;
                }
                int i20 = configuration3.screenLayout & 192;
                int i21 = configuration4.screenLayout & 192;
                if (i20 != i21) {
                    configuration.screenLayout |= i21;
                }
                int i22 = configuration3.screenLayout & 48;
                int i23 = configuration4.screenLayout & 48;
                if (i22 != i23) {
                    configuration.screenLayout |= i23;
                }
                int i24 = configuration3.screenLayout & 768;
                int i25 = configuration4.screenLayout & 768;
                if (i24 != i25) {
                    configuration.screenLayout |= i25;
                }
                int i26 = configuration3.colorMode & 3;
                int i27 = configuration4.colorMode & 3;
                if (i26 != i27) {
                    configuration.colorMode |= i27;
                }
                int i28 = configuration3.colorMode & 12;
                int i29 = configuration4.colorMode & 12;
                if (i28 != i29) {
                    configuration.colorMode |= i29;
                }
                int i30 = configuration3.uiMode & 15;
                int i31 = configuration4.uiMode & 15;
                if (i30 != i31) {
                    configuration.uiMode |= i31;
                }
                int i32 = configuration3.uiMode & 48;
                int i33 = configuration4.uiMode & 48;
                if (i32 != i33) {
                    configuration.uiMode |= i33;
                }
                int i34 = configuration3.screenWidthDp;
                int i35 = configuration4.screenWidthDp;
                if (i34 != i35) {
                    configuration.screenWidthDp = i35;
                }
                int i36 = configuration3.screenHeightDp;
                int i37 = configuration4.screenHeightDp;
                if (i36 != i37) {
                    configuration.screenHeightDp = i37;
                }
                int i38 = configuration3.smallestScreenWidthDp;
                int i39 = configuration4.smallestScreenWidthDp;
                if (i38 != i39) {
                    configuration.smallestScreenWidthDp = i39;
                }
                int i40 = configuration3.densityDpi;
                int i41 = configuration4.densityDpi;
                if (i40 != i41) {
                    configuration.densityDpi = i41;
                }
            }
        }
        Configuration configurationA06 = A06(context, configuration, c1gdA08, iA00, true);
        C430024i c430024i = new C430024i(context);
        c430024i.A00 = com.oculus.store.R.style._name_removed__res_0x7f1100b2;
        c430024i.A01(configurationA06);
        try {
            if (context.getTheme() != null) {
                Resources.Theme theme = c430024i.getTheme();
                if (Build.VERSION.SDK_INT < 29) {
                    synchronized (C2Q0.A02) {
                        if (!C2Q0.A01) {
                            try {
                                Method declaredMethod = Resources.Theme.class.getDeclaredMethod("rebase", new Class[0]);
                                C2Q0.A00 = declaredMethod;
                                declaredMethod.setAccessible(true);
                            } catch (NoSuchMethodException unused3) {
                            }
                            C2Q0.A01 = true;
                        }
                        Method method = C2Q0.A00;
                        if (method != null) {
                            try {
                                method.invoke(theme, new Object[0]);
                            } catch (IllegalAccessException | InvocationTargetException unused4) {
                                C2Q0.A00 = null;
                            }
                        }
                    }
                    return c430024i;
                }
                AbstractC47692Qs.A00(theme);
            }
        } catch (NullPointerException unused5) {
        }
        return c430024i;
    }

    @Override // X.C1GC
    public final void A0J() {
        if (this.A0J != null) {
            A0D(this);
            Interpolator interpolator = C45982Iu.A09;
            this.A01 = (1 << 0) | this.A01;
            if (this.A0W) {
                return;
            }
            this.A0A.getDecorView().postOnAnimation(this.A0k);
            this.A0W = true;
        }
    }

    @Override // X.C1GC
    public final void A0K() throws PackageManager.NameNotFoundException {
        Bundle bundle;
        String string;
        this.A0R = true;
        A0F(this, false, true);
        A09();
        Object obj = this.A0j;
        if (obj instanceof Activity) {
            try {
                Activity activity = (Activity) obj;
                try {
                    ActivityInfo activityInfo = activity.getPackageManager().getActivityInfo(activity.getComponentName(), Build.VERSION.SDK_INT >= 29 ? 269222528 : 787072);
                    if (activityInfo.parentActivityName == null && (bundle = ((PackageItemInfo) activityInfo).metaData) != null && (string = bundle.getString("android.support.PARENT_ACTIVITY")) != null && string.charAt(0) == '.') {
                        activity.getPackageName();
                    }
                } catch (PackageManager.NameNotFoundException e) {
                    throw new IllegalArgumentException(e);
                }
            } catch (IllegalArgumentException unused) {
            }
            synchronized (C1GC.A07) {
                C1GC.A04(this);
                C1GC.A06.add(new WeakReference(this));
            }
        }
        this.A04 = new Configuration(this.A0h.getResources().getConfiguration());
        this.A0S = true;
    }

    @Override // X.C1GC
    public final void A0L(CharSequence charSequence) {
        TextView textView;
        this.A0O = charSequence;
        if (this.A0M == null && this.A0J == null && (textView = this.A0C) != null) {
            textView.setText(charSequence);
        }
    }

    public final C45892Ih A0M(int i) {
        C45892Ih[] c45892IhArr = this.A0d;
        if (c45892IhArr == null || c45892IhArr.length <= i) {
            C45892Ih[] c45892IhArr2 = new C45892Ih[i + 1];
            if (c45892IhArr != null) {
                System.arraycopy(c45892IhArr, 0, c45892IhArr2, 0, c45892IhArr.length);
            }
            this.A0d = c45892IhArr2;
            c45892IhArr = c45892IhArr2;
        }
        C45892Ih c45892Ih = c45892IhArr[i];
        if (c45892Ih != null) {
            return c45892Ih;
        }
        C45892Ih c45892Ih2 = new C45892Ih();
        c45892Ih2.A01 = i;
        c45892Ih2.A0E = false;
        c45892IhArr[i] = c45892Ih2;
        return c45892Ih2;
    }

    public final void A0N() {
        View view;
        C2JP c2jp = this.A0N;
        if (c2jp == null || (view = c2jp.A00.get()) == null) {
            return;
        }
        view.animate().cancel();
    }

    public final void A0P() {
        C2P0 c2p0A01;
        if (Build.VERSION.SDK_INT >= 33) {
            if (this.A0D == null || (!A0M(0).A0C && this.A0K == null)) {
                OnBackInvokedCallback onBackInvokedCallback = this.A0e;
                if (onBackInvokedCallback == null) {
                    return;
                }
                C2LH.A02(this.A0D, onBackInvokedCallback);
                c2p0A01 = null;
            } else if (this.A0e != null) {
                return;
            } else {
                c2p0A01 = C2LH.A01(this, this.A0D);
            }
            this.A0e = c2p0A01;
        }
    }

    public final void A0Q(int i) {
        C45892Ih c45892IhA0M = A0M(i);
        if (c45892IhA0M.A0A != null) {
            Bundle bundle = new Bundle();
            if (bundle.size() > 0) {
                c45892IhA0M.A05 = bundle;
            }
        }
        c45892IhA0M.A0F = true;
        c45892IhA0M.A0E = true;
        if ((i == 108 || i == 0) && this.A0M != null) {
            C45892Ih c45892IhA0M2 = A0M(0);
            c45892IhA0M2.A0D = false;
            A0G(null, c45892IhA0M2, this);
        }
    }

    public final boolean A0R() {
        boolean z = this.A0Y;
        this.A0Y = false;
        C45892Ih c45892IhA0M = A0M(0);
        if (c45892IhA0M.A0C) {
            if (!z) {
                A0B(c45892IhA0M, this, true);
            }
            return true;
        }
        AbstractC46012Iy abstractC46012Iy = this.A0K;
        if (abstractC46012Iy != null) {
            abstractC46012Iy.A00();
            return true;
        }
        A0D(this);
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:128:0x0237, code lost:
    
        if (r1 != null) goto L102;
     */
    /* JADX WARN: Code restructure failed: missing block: B:132:0x0242, code lost:
    
        if (r3 != false) goto L55;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x0082, code lost:
    
        if (A0G(r15, r5, r14) != false) goto L47;
     */
    /* JADX WARN: Removed duplicated region for block: B:81:0x0112  */
    /* JADX WARN: Type inference failed for: r0v30, types: [X.2KJ] */
    /* JADX WARN: Type inference failed for: r0v33, types: [X.2OX] */
    /* JADX WARN: Type inference failed for: r0v37, types: [X.2KJ] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0S(android.view.KeyEvent r15) {
        /*
            Method dump skipped, instructions count: 625
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2FA.A0S(android.view.KeyEvent):boolean");
    }

    @Override // android.view.LayoutInflater.Factory
    public final View onCreateView(String str, Context context, AttributeSet attributeSet) {
        return onCreateView(null, str, context, attributeSet);
    }

    /* JADX WARN: Type inference failed for: r0v11, types: [X.2Ff] */
    /* JADX WARN: Type inference failed for: r0v5, types: [X.2Ff] */
    @Override // android.view.LayoutInflater.Factory2
    public final View onCreateView(View view, String str, Context context, AttributeSet attributeSet) {
        C45432Ff c45432Ff = this.A0I;
        C45432Ff c45432Ff2 = c45432Ff;
        if (c45432Ff == null) {
            Context context2 = this.A0h;
            TypedArray typedArrayObtainStyledAttributes = context2.obtainStyledAttributes(C2IT.A09);
            String string = typedArrayObtainStyledAttributes.getString(116);
            typedArrayObtainStyledAttributes.recycle();
            if (string == null) {
                ?? r0 = new Object() { // from class: X.2Ff
                    public final Object[] A00 = new Object[2];
                    public static final Class<?>[] A07 = {Context.class, AttributeSet.class};
                    public static final int[] A03 = {R.attr.onClick};
                    public static final int[] A01 = {R.attr.accessibilityHeading};
                    public static final int[] A02 = {R.attr.accessibilityPaneTitle};
                    public static final int[] A04 = {R.attr.screenReaderFocusable};
                    public static final String[] A05 = {"android.widget.", "android.view.", "android.webkit."};
                    public static final C1P3<String, Constructor<? extends View>> A06 = new C1P3<>(0);

                    private View A00(Context context3, String str2, String str3) throws NoSuchMethodException, SecurityException {
                        String strA0G;
                        C1P3<String, Constructor<? extends View>> c1p3 = A06;
                        Constructor<? extends View> constructor = c1p3.get(str2);
                        if (constructor == null) {
                            if (str3 != null) {
                                try {
                                    strA0G = AbstractC10410d4.A0G(str3, str2);
                                } catch (Exception unused) {
                                    return null;
                                }
                            } else {
                                strA0G = str2;
                            }
                            constructor = Class.forName(strA0G, false, context3.getClassLoader()).asSubclass(View.class).getConstructor(A07);
                            c1p3.put(str2, constructor);
                        }
                        constructor.setAccessible(true);
                        return constructor.newInstance(this.A00);
                    }

                    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
                    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
                    /* JADX WARN: Removed duplicated region for block: B:11:0x002b  */
                    /* JADX WARN: Removed duplicated region for block: B:77:0x0153  */
                    /* JADX WARN: Removed duplicated region for block: B:81:0x0165  */
                    /* JADX WARN: Removed duplicated region for block: B:85:0x0176  */
                    /* JADX WARN: Removed duplicated region for block: B:8:0x001d  */
                    /*
                        Code decompiled incorrectly, please refer to instructions dump.
                        To view partially-correct add '--show-bad-code' argument
                    */
                    public final android.view.View A01(java.lang.String r9, android.content.Context r10, final android.util.AttributeSet r11) {
                        /*
                            Method dump skipped, instructions count: 526
                            To view this dump add '--comments-level debug' option
                        */
                        throw new UnsupportedOperationException("Method not decompiled: X.C45432Ff.A01(java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View");
                    }
                };
                this.A0I = r0;
                c45432Ff2 = r0;
            } else {
                try {
                    C45432Ff c45432Ff3 = (C45432Ff) context2.getClassLoader().loadClass(string).getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
                    this.A0I = c45432Ff3;
                    c45432Ff2 = c45432Ff3;
                } catch (Throwable unused) {
                    ?? r02 = new Object() { // from class: X.2Ff
                        public final Object[] A00 = new Object[2];
                        public static final Class<?>[] A07 = {Context.class, AttributeSet.class};
                        public static final int[] A03 = {R.attr.onClick};
                        public static final int[] A01 = {R.attr.accessibilityHeading};
                        public static final int[] A02 = {R.attr.accessibilityPaneTitle};
                        public static final int[] A04 = {R.attr.screenReaderFocusable};
                        public static final String[] A05 = {"android.widget.", "android.view.", "android.webkit."};
                        public static final C1P3<String, Constructor<? extends View>> A06 = new C1P3<>(0);

                        private View A00(Context context3, String str2, String str3) throws NoSuchMethodException, SecurityException {
                            String strA0G;
                            C1P3<String, Constructor<? extends View>> c1p3 = A06;
                            Constructor<? extends View> constructor = c1p3.get(str2);
                            if (constructor == null) {
                                if (str3 != null) {
                                    try {
                                        strA0G = AbstractC10410d4.A0G(str3, str2);
                                    } catch (Exception unused2) {
                                        return null;
                                    }
                                } else {
                                    strA0G = str2;
                                }
                                constructor = Class.forName(strA0G, false, context3.getClassLoader()).asSubclass(View.class).getConstructor(A07);
                                c1p3.put(str2, constructor);
                            }
                            constructor.setAccessible(true);
                            return constructor.newInstance(this.A00);
                        }

                        public final View A01(String v, Context v2, AttributeSet v3) {
                            /*
                                Method dump skipped, instructions count: 526
                                To view this dump add '--comments-level debug' option
                            */
                            throw new UnsupportedOperationException("Method not decompiled: X.C45432Ff.A01(java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View");
                        }
                    };
                    this.A0I = r02;
                    c45432Ff2 = r02;
                }
            }
        }
        return c45432Ff2.A01(str, context, attributeSet);
    }
}
