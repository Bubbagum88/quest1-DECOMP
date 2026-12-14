package X;

import android.R;
import android.app.Activity;
import android.app.Dialog;
import android.content.Context;
import android.content.ContextWrapper;
import android.content.res.Configuration;
import android.content.res.Resources;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.location.LocationManager;
import android.os.Build;
import android.os.Bundle;
import android.os.LocaleList;
import android.util.AndroidRuntimeException;
import android.util.AttributeSet;
import android.view.ContextThemeWrapper;
import android.view.KeyCharacterMap;
import android.view.KeyEvent;
import android.view.LayoutInflater;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewConfiguration;
import android.view.ViewGroup;
import android.view.Window;
import android.view.WindowManager;
import android.widget.PopupWindow;
import android.widget.TextView;
import androidx.appcompat.app.AppCompatActivity;
import androidx.appcompat.widget.ActionBarContextView;
import androidx.appcompat.widget.ActionBarOverlayLayout;
import androidx.appcompat.widget.ActionMenuView;
import androidx.appcompat.widget.Toolbar;
import com.facebook.react.uimanager.BaseViewManager;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.0p3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0p3 extends AbstractC09680pK implements InterfaceC10360qS, LayoutInflater.Factory2 {
    public int A00;
    public int A01;
    public int A02;
    public Rect A03;
    public Rect A04;
    public MenuInflater A05;
    public View A06;
    public ViewGroup A07;
    public Window A08;
    public PopupWindow A09;
    public TextView A0A;
    public AbstractC10420qY A0B;
    public C09570p4 A0C;
    public AbstractC10830rP A0D;
    public AbstractC10830rP A0E;
    public C09840pa A0F;
    public C09690pL A0G;
    public C07760if A0H;
    public AbstractC09900pg A0I;
    public ActionBarContextView A0J;
    public InterfaceC10150q6 A0K;
    public CharSequence A0M;
    public Runnable A0N;
    public boolean A0O;
    public boolean A0P;
    public boolean A0Q;
    public boolean A0R;
    public boolean A0S;
    public boolean A0T;
    public boolean A0U;
    public boolean A0V;
    public boolean A0W;
    public boolean A0X;
    public boolean A0Y;
    public boolean A0Z;
    public boolean A0a;
    public boolean A0b;
    public boolean A0c;
    public C09840pa[] A0d;
    public C10090q0 A0e;
    public boolean A0f;
    public final Context A0g;
    public final InterfaceC10520qi A0h;
    public final Object A0i;
    public static final AnonymousClass025 A0k = new AnonymousClass025();
    public static final int[] A0m = {R.attr.windowBackground};
    public static final boolean A0l = !"robolectric".equals(Build.FINGERPRINT);
    public C006308l A0L = null;
    public final Runnable A0j = new Runnable() { // from class: X.0qN
        public static final String __redex_internal_original_name = "AppCompatDelegateImpl$2";

        @Override // java.lang.Runnable
        public final void run() {
            C0p3 c0p3 = C0p3.this;
            if ((c0p3.A00 & 1) != 0) {
                c0p3.A0K(0);
            }
            if ((c0p3.A00 & 4096) != 0) {
                c0p3.A0K(108);
            }
            c0p3.A0U = false;
            c0p3.A00 = 0;
        }
    };

    public static Configuration A01(Context context, Configuration configuration, int i) {
        int i2 = i != 1 ? i != 2 ? C06910gm.A0K(context.getApplicationContext()).uiMode & 48 : 32 : 16;
        Configuration configuration2 = new Configuration();
        configuration2.fontScale = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        if (configuration != null) {
            configuration2.setTo(configuration);
        }
        configuration2.uiMode = i2 | (configuration2.uiMode & (-49));
        return configuration2;
    }

    @Override // X.AbstractC09680pK
    public final Context A0E(Context context) {
        this.A0Q = true;
        int i = this.A01;
        if (i == -100) {
            i = -100;
        }
        int A00 = A00(context, i);
        Configuration configuration = null;
        if (context instanceof ContextThemeWrapper) {
            try {
                ((ContextThemeWrapper) context).applyOverrideConfiguration(A01(context, null, A00));
                return context;
            } catch (IllegalStateException unused) {
            }
        }
        if (context instanceof C09850pb) {
            try {
                ((C09850pb) context).A01(A01(context, null, A00));
                return context;
            } catch (IllegalStateException unused2) {
            }
        }
        if (!A0l) {
            return context;
        }
        Configuration configuration2 = new Configuration();
        configuration2.uiMode = -1;
        configuration2.fontScale = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        Configuration A0K = C06910gm.A0K(context.createConfigurationContext(configuration2));
        Configuration A0K2 = C06910gm.A0K(context);
        A0K.uiMode = A0K2.uiMode;
        if (!A0K.equals(A0K2)) {
            configuration = new Configuration();
            configuration.fontScale = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
            if (A0K.diff(A0K2) != 0) {
                float f = A0K.fontScale;
                float f2 = A0K2.fontScale;
                if (f != f2) {
                    configuration.fontScale = f2;
                }
                int i2 = A0K.mcc;
                int i3 = A0K2.mcc;
                if (i2 != i3) {
                    configuration.mcc = i3;
                }
                int i4 = A0K.mnc;
                int i5 = A0K2.mnc;
                if (i4 != i5) {
                    configuration.mnc = i5;
                }
                LocaleList locales = A0K.getLocales();
                LocaleList locales2 = A0K2.getLocales();
                if (!locales.equals(locales2)) {
                    configuration.setLocales(locales2);
                    configuration.locale = A0K2.locale;
                }
                int i6 = A0K.touchscreen;
                int i7 = A0K2.touchscreen;
                if (i6 != i7) {
                    configuration.touchscreen = i7;
                }
                int i8 = A0K.keyboard;
                int i9 = A0K2.keyboard;
                if (i8 != i9) {
                    configuration.keyboard = i9;
                }
                int i10 = A0K.keyboardHidden;
                int i11 = A0K2.keyboardHidden;
                if (i10 != i11) {
                    configuration.keyboardHidden = i11;
                }
                int i12 = A0K.navigation;
                int i13 = A0K2.navigation;
                if (i12 != i13) {
                    configuration.navigation = i13;
                }
                int i14 = A0K.navigationHidden;
                int i15 = A0K2.navigationHidden;
                if (i14 != i15) {
                    configuration.navigationHidden = i15;
                }
                int i16 = A0K.orientation;
                int i17 = A0K2.orientation;
                if (i16 != i17) {
                    configuration.orientation = i17;
                }
                int i18 = A0K.screenLayout & 15;
                int i19 = A0K2.screenLayout & 15;
                if (i18 != i19) {
                    configuration.screenLayout |= i19;
                }
                int i20 = A0K.screenLayout & 192;
                int i21 = A0K2.screenLayout & 192;
                if (i20 != i21) {
                    configuration.screenLayout |= i21;
                }
                int i22 = A0K.screenLayout & 48;
                int i23 = A0K2.screenLayout & 48;
                if (i22 != i23) {
                    configuration.screenLayout |= i23;
                }
                int i24 = A0K.screenLayout & 768;
                int i25 = A0K2.screenLayout & 768;
                if (i24 != i25) {
                    configuration.screenLayout |= i25;
                }
                int i26 = A0K.colorMode & 3;
                int i27 = A0K2.colorMode & 3;
                if (i26 != i27) {
                    configuration.colorMode |= i27;
                }
                int i28 = A0K.colorMode & 12;
                int i29 = A0K2.colorMode & 12;
                if (i28 != i29) {
                    configuration.colorMode |= i29;
                }
                int i30 = A0K.uiMode & 15;
                int i31 = A0K2.uiMode & 15;
                if (i30 != i31) {
                    configuration.uiMode |= i31;
                }
                int i32 = A0K.uiMode & 48;
                int i33 = A0K2.uiMode & 48;
                if (i32 != i33) {
                    configuration.uiMode |= i33;
                }
                int i34 = A0K.screenWidthDp;
                int i35 = A0K2.screenWidthDp;
                if (i34 != i35) {
                    configuration.screenWidthDp = i35;
                }
                int i36 = A0K.screenHeightDp;
                int i37 = A0K2.screenHeightDp;
                if (i36 != i37) {
                    configuration.screenHeightDp = i37;
                }
                int i38 = A0K.smallestScreenWidthDp;
                int i39 = A0K2.smallestScreenWidthDp;
                if (i38 != i39) {
                    configuration.smallestScreenWidthDp = i39;
                }
                int i40 = A0K.densityDpi;
                int i41 = A0K2.densityDpi;
                if (i40 != i41) {
                    configuration.densityDpi = i41;
                }
            }
        }
        Configuration A01 = A01(context, configuration, A00);
        C09850pb c09850pb = new C09850pb(context, com.oculus.fitnesstracker.R.style.Theme);
        c09850pb.A01(A01);
        try {
            if (context.getTheme() != null) {
                Resources.Theme theme = c09850pb.getTheme();
                if (Build.VERSION.SDK_INT < 29) {
                    synchronized (C002004b.A02) {
                        if (!C002004b.A01) {
                            try {
                                Method declaredMethod = Resources.Theme.class.getDeclaredMethod("rebase", new Class[0]);
                                C002004b.A00 = declaredMethod;
                                declaredMethod.setAccessible(true);
                            } catch (NoSuchMethodException unused3) {
                            }
                            C002004b.A01 = true;
                        }
                        Method method = C002004b.A00;
                        if (method != null) {
                            try {
                                method.invoke(theme, new Object[0]);
                            } catch (IllegalAccessException | InvocationTargetException unused4) {
                                C002004b.A00 = null;
                            }
                        }
                    }
                    return c09850pb;
                }
                C04c.A00(theme);
            }
        } catch (NullPointerException unused5) {
        }
        return c09850pb;
    }

    public final void A0K(int i) {
        C09840pa A0J = A0J(i);
        if (A0J.A0A != null) {
            Bundle A0G = C06920gn.A0G();
            A0J.A0A.A0A(A0G);
            if (A0G.size() > 0) {
                A0J.A00 = A0G;
            }
            C09460on c09460on = A0J.A0A;
            c09460on.A07();
            c09460on.clear();
        }
        A0J.A0F = true;
        A0J.A0E = true;
        if ((i == 108 || i == 0) && this.A0K != null) {
            C09840pa A0J2 = A0J(0);
            A0J2.A0D = false;
            A0C(null, A0J2, this);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:42:0x00b9  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final int A00(android.content.Context r25, int r26) {
        /*
            Method dump skipped, instructions count: 302
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0p3.A00(android.content.Context, int):int");
    }

    private AbstractC10830rP A02(Context context) {
        AbstractC10830rP abstractC10830rP = this.A0E;
        if (abstractC10830rP != null) {
            return abstractC10830rP;
        }
        C10400qW c10400qW = C10400qW.A03;
        if (c10400qW == null) {
            Context applicationContext = context.getApplicationContext();
            c10400qW = new C10400qW(applicationContext, (LocationManager) applicationContext.getSystemService("location"));
            C10400qW.A03 = c10400qW;
        }
        C10810rN c10810rN = new C10810rN(this, c10400qW);
        this.A0E = c10810rN;
        return c10810rN;
    }

    public static ActionMenuView A03(C0p3 c0p3) {
        ActionBarOverlayLayout actionBarOverlayLayout = (ActionBarOverlayLayout) c0p3.A0K;
        ActionBarOverlayLayout.A01(actionBarOverlayLayout);
        return ((C09500ov) actionBarOverlayLayout.A04).A09.A0A;
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x0059, code lost:
    
        if (r0.width != (-1)) goto L31;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x0106, code lost:
    
        if (r0.getCount() > 0) goto L57;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x0196, code lost:
    
        if (r0 != null) goto L50;
     */
    /* JADX WARN: Type inference failed for: r3v9, types: [X.0pL] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A04(android.view.KeyEvent r14, X.C09840pa r15) {
        /*
            Method dump skipped, instructions count: 430
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0p3.A04(android.view.KeyEvent, X.0pa):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v3, types: [X.0p4, android.view.Window$Callback] */
    private void A05(Window window) {
        if (this.A08 == null) {
            final Window.Callback callback = window.getCallback();
            if (!(callback instanceof C09570p4)) {
                ?? r0 = new AbstractWindowCallbackC09660pF(callback) { // from class: X.0p4
                    @Override // X.AbstractWindowCallbackC09660pF, android.view.Window.Callback
                    public final boolean dispatchKeyEvent(KeyEvent keyEvent) {
                        return this.A0N(keyEvent) || super.dispatchKeyEvent(keyEvent);
                    }

                    @Override // X.AbstractWindowCallbackC09660pF, android.view.Window.Callback
                    public final boolean onCreatePanelMenu(int i, Menu menu) {
                        if (i != 0 || (menu instanceof C09460on)) {
                            return super.onCreatePanelMenu(i, menu);
                        }
                        return false;
                    }

                    /* JADX WARN: Code restructure failed: missing block: B:14:0x000f, code lost:
                    
                        if (r2 != null) goto L11;
                     */
                    @Override // X.AbstractWindowCallbackC09660pF, android.view.Window.Callback
                    /*
                        Code decompiled incorrectly, please refer to instructions dump.
                        To view partially-correct add '--show-bad-code' argument
                    */
                    public final boolean onPreparePanel(int r4, android.view.View r5, android.view.Menu r6) {
                        /*
                            r3 = this;
                            boolean r0 = r6 instanceof X.C09460on
                            if (r0 == 0) goto Ld
                            r2 = r6
                            X.0on r2 = (X.C09460on) r2
                        L7:
                            r1 = 0
                            if (r4 != 0) goto Lf
                            if (r2 != 0) goto L11
                            return r1
                        Ld:
                            r2 = 0
                            goto L7
                        Lf:
                            if (r2 == 0) goto L14
                        L11:
                            r0 = 1
                            r2.A0C = r0
                        L14:
                            boolean r0 = super.onPreparePanel(r4, r5, r6)
                            if (r2 == 0) goto L1c
                            r2.A0C = r1
                        L1c:
                            return r0
                        */
                        throw new UnsupportedOperationException("Method not decompiled: X.C09570p4.onPreparePanel(int, android.view.View, android.view.Menu):boolean");
                    }

                    @Override // X.AbstractWindowCallbackC09660pF, android.view.Window.Callback
                    public final void onProvideKeyboardShortcuts(List list, Menu menu, int i) {
                        C09460on c09460on = this.A0J(0).A0A;
                        if (c09460on != null) {
                            super.onProvideKeyboardShortcuts(list, c09460on, i);
                        } else {
                            super.onProvideKeyboardShortcuts(list, menu, i);
                        }
                    }

                    /* JADX WARN: Code restructure failed: missing block: B:63:0x013c, code lost:
                    
                        if (r1 == false) goto L53;
                     */
                    /* JADX WARN: Type inference failed for: r3v0, types: [X.0oi, X.0qG] */
                    @Override // X.AbstractWindowCallbackC09660pF, android.view.Window.Callback
                    /*
                        Code decompiled incorrectly, please refer to instructions dump.
                        To view partially-correct add '--show-bad-code' argument
                    */
                    public final android.view.ActionMode onWindowStartingActionMode(final android.view.ActionMode.Callback r12, int r13) {
                        /*
                            Method dump skipped, instructions count: 462
                            To view this dump add '--comments-level debug' option
                        */
                        throw new UnsupportedOperationException("Method not decompiled: X.C09570p4.onWindowStartingActionMode(android.view.ActionMode$Callback, int):android.view.ActionMode");
                    }

                    @Override // X.AbstractWindowCallbackC09660pF, android.view.Window.Callback
                    public final boolean dispatchKeyShortcutEvent(KeyEvent keyEvent) {
                        C09460on c09460on;
                        C09460on c09460on2;
                        C09590p7 c09590p7;
                        if (super.dispatchKeyShortcutEvent(keyEvent)) {
                            return true;
                        }
                        C0p3 c0p3 = this;
                        int keyCode = keyEvent.getKeyCode();
                        C0p3.A08(c0p3);
                        AbstractC10420qY abstractC10420qY = c0p3.A0B;
                        if (abstractC10420qY != null && (c09590p7 = ((C09580p5) abstractC10420qY).A04) != null) {
                            C09460on c09460on3 = c09590p7.A03;
                            c09460on3.setQwertyMode(KeyCharacterMap.load(keyEvent.getDeviceId()).getKeyboardType() != 1);
                            if (c09460on3.performShortcut(keyCode, keyEvent, 0)) {
                                return true;
                            }
                        }
                        C09840pa c09840pa = c0p3.A0F;
                        if (c09840pa != null) {
                            int keyCode2 = keyEvent.getKeyCode();
                            if (!keyEvent.isSystem() && ((c09840pa.A0D || C0p3.A0C(keyEvent, c09840pa, c0p3)) && (c09460on2 = c09840pa.A0A) != null && c09460on2.performShortcut(keyCode2, keyEvent, 1))) {
                                C09840pa c09840pa2 = c0p3.A0F;
                                if (c09840pa2 == null) {
                                    return true;
                                }
                                c09840pa2.A0B = true;
                                return true;
                            }
                        }
                        if (c0p3.A0F != null) {
                            return false;
                        }
                        C09840pa A0J = c0p3.A0J(0);
                        C0p3.A0C(keyEvent, A0J, c0p3);
                        int keyCode3 = keyEvent.getKeyCode();
                        boolean z = false;
                        if (!keyEvent.isSystem() && ((A0J.A0D || C0p3.A0C(keyEvent, A0J, c0p3)) && (c09460on = A0J.A0A) != null)) {
                            z = c09460on.performShortcut(keyCode3, keyEvent, 1);
                        }
                        A0J.A0D = false;
                        return z;
                    }

                    @Override // X.AbstractWindowCallbackC09660pF, android.view.Window.Callback
                    public final boolean onMenuOpened(int i, Menu menu) {
                        super.onMenuOpened(i, menu);
                        C0p3 c0p3 = this;
                        if (i != 108) {
                            return true;
                        }
                        C0p3.A08(c0p3);
                        AbstractC10420qY abstractC10420qY = c0p3.A0B;
                        if (abstractC10420qY == null) {
                            return true;
                        }
                        C09580p5 c09580p5 = (C09580p5) abstractC10420qY;
                        if (true == c09580p5.A0H) {
                            return true;
                        }
                        c09580p5.A0H = true;
                        ArrayList arrayList = c09580p5.A0C;
                        if (0 >= arrayList.size()) {
                            return true;
                        }
                        arrayList.get(0);
                        throw AnonymousClass000.A0I("onMenuVisibilityChanged");
                    }

                    @Override // X.AbstractWindowCallbackC09660pF, android.view.Window.Callback
                    public final void onPanelClosed(int i, Menu menu) {
                        super.onPanelClosed(i, menu);
                        C0p3 c0p3 = this;
                        if (i != 108) {
                            if (i == 0) {
                                C09840pa A0J = c0p3.A0J(i);
                                if (A0J.A0C) {
                                    c0p3.A0L(A0J, false);
                                    return;
                                }
                                return;
                            }
                            return;
                        }
                        C0p3.A08(c0p3);
                        AbstractC10420qY abstractC10420qY = c0p3.A0B;
                        if (abstractC10420qY != null) {
                            C09580p5 c09580p5 = (C09580p5) abstractC10420qY;
                            if (false != c09580p5.A0H) {
                                c09580p5.A0H = false;
                                ArrayList arrayList = c09580p5.A0C;
                                if (0 < arrayList.size()) {
                                    arrayList.get(0);
                                    throw AnonymousClass000.A0I("onMenuVisibilityChanged");
                                }
                            }
                        }
                    }
                };
                this.A0C = r0;
                window.setCallback(r0);
                Context context = this.A0g;
                C08690nQ c08690nQ = new C08690nQ(context, context.obtainStyledAttributes((AttributeSet) null, A0m));
                Drawable A03 = c08690nQ.A03(0);
                if (A03 != null) {
                    window.setBackgroundDrawable(A03);
                }
                c08690nQ.A02.recycle();
                this.A08 = window;
                return;
            }
        }
        throw AnonymousClass000.A0G("AppCompat has already installed itself into the Window");
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x006e, code lost:
    
        if (r6 != null) goto L24;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A06(final X.C0p3 r10) {
        /*
            Method dump skipped, instructions count: 630
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0p3.A06(X.0p3):void");
    }

    public static void A07(C0p3 c0p3) {
        if (c0p3.A08 == null) {
            Object obj = c0p3.A0i;
            if (obj instanceof Activity) {
                c0p3.A05(((Activity) obj).getWindow());
            }
        }
        if (c0p3.A08 == null) {
            throw AnonymousClass000.A0G("We have not been given a Window");
        }
    }

    public static void A09(C0p3 c0p3) {
        if (c0p3.A0b) {
            throw new AndroidRuntimeException("Window feature must be requested before adding content");
        }
    }

    public static void A0A(C0p3 c0p3, CharSequence charSequence) {
        InterfaceC10150q6 interfaceC10150q6 = c0p3.A0K;
        if (interfaceC10150q6 != null) {
            interfaceC10150q6.setWindowTitle(charSequence);
            return;
        }
        AbstractC10420qY abstractC10420qY = c0p3.A0B;
        if (abstractC10420qY == null) {
            TextView textView = c0p3.A0A;
            if (textView != null) {
                textView.setText(charSequence);
                return;
            }
            return;
        }
        C09500ov c09500ov = (C09500ov) ((C09580p5) abstractC10420qY).A0B;
        if (c09500ov.A0E) {
            return;
        }
        c09500ov.A0C = charSequence;
        if ((c09500ov.A01 & 8) != 0) {
            c09500ov.A09.setTitle(charSequence);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:66:0x00f6, code lost:
    
        if (r1 == 0) goto L65;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:25:0x004e  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x005b  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0066  */
    /* JADX WARN: Removed duplicated region for block: B:35:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:36:0x006a  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x0085  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A0B(X.C0p3 r11, boolean r12) {
        /*
            Method dump skipped, instructions count: 260
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0p3.A0B(X.0p3, boolean):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x002a, code lost:
    
        if (r6 == 108) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00c3, code lost:
    
        if (r7 == null) goto L51;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x00c6, code lost:
    
        if (r7 != null) goto L41;
     */
    /* JADX WARN: Type inference failed for: r0v15, types: [X.0q0] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A0C(android.view.KeyEvent r11, X.C09840pa r12, final X.C0p3 r13) {
        /*
            Method dump skipped, instructions count: 343
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0p3.A0C(android.view.KeyEvent, X.0pa, X.0p3):boolean");
    }

    public final C09840pa A0J(int i) {
        C09840pa[] c09840paArr = this.A0d;
        if (c09840paArr == null || c09840paArr.length <= i) {
            C09840pa[] c09840paArr2 = new C09840pa[i + 1];
            if (c09840paArr != null) {
                System.arraycopy(c09840paArr, 0, c09840paArr2, 0, c09840paArr.length);
            }
            this.A0d = c09840paArr2;
            c09840paArr = c09840paArr2;
        }
        C09840pa c09840pa = c09840paArr[i];
        if (c09840pa != null) {
            return c09840pa;
        }
        C09840pa c09840pa2 = new C09840pa(i);
        c09840paArr[i] = c09840pa2;
        return c09840pa2;
    }

    public final void A0L(C09840pa c09840pa, boolean z) {
        ViewGroup viewGroup;
        InterfaceC10150q6 interfaceC10150q6;
        if (z && c09840pa.A02 == 0 && (interfaceC10150q6 = this.A0K) != null && interfaceC10150q6.A4l()) {
            A0M(c09840pa.A0A);
            return;
        }
        WindowManager windowManager = (WindowManager) this.A0g.getSystemService("window");
        if (windowManager != null && c09840pa.A0C && (viewGroup = c09840pa.A08) != null) {
            windowManager.removeView(viewGroup);
            if (z) {
                int i = c09840pa.A02;
                C09460on c09460on = c09840pa.A0A;
                if (c09840pa.A0C && !this.A0V) {
                    ((AbstractWindowCallbackC09660pF) this.A0C).A00.onPanelClosed(i, c09460on);
                }
            }
        }
        c09840pa.A0D = false;
        c09840pa.A0B = false;
        c09840pa.A0C = false;
        c09840pa.A07 = null;
        c09840pa.A0E = true;
        if (this.A0F == c09840pa) {
            this.A0F = null;
        }
    }

    public final void A0M(C09460on c09460on) {
        if (this.A0f) {
            return;
        }
        this.A0f = true;
        this.A0K.A29();
        Window.Callback callback = this.A08.getCallback();
        if (callback != null && !this.A0V) {
            callback.onPanelClosed(108, c09460on);
        }
        this.A0f = false;
    }

    /* JADX WARN: Removed duplicated region for block: B:59:0x00af  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x00e2  */
    /* JADX WARN: Removed duplicated region for block: B:63:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0N(android.view.KeyEvent r8) {
        /*
            Method dump skipped, instructions count: 306
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0p3.A0N(android.view.KeyEvent):boolean");
    }

    @Override // X.InterfaceC10360qS
    public final boolean A5g(MenuItem menuItem, C09460on c09460on) {
        Window.Callback callback = this.A08.getCallback();
        if (callback == null || this.A0V) {
            return false;
        }
        C09460on A03 = c09460on.A03();
        C09840pa[] c09840paArr = this.A0d;
        if (c09840paArr == null) {
            return false;
        }
        for (C09840pa c09840pa : c09840paArr) {
            if (c09840pa != null && c09840pa.A0A == A03) {
                return callback.onMenuItemSelected(c09840pa.A02, menuItem);
            }
        }
        return false;
    }

    @Override // X.InterfaceC10360qS
    public final void A5h(C09460on c09460on) {
        ActionMenuView actionMenuView;
        C09490oq c09490oq;
        C09490oq c09490oq2;
        ActionMenuView A03;
        C09490oq c09490oq3;
        C09950pl c09950pl;
        InterfaceC10150q6 interfaceC10150q6 = this.A0K;
        if (interfaceC10150q6 != null) {
            ActionBarOverlayLayout actionBarOverlayLayout = (ActionBarOverlayLayout) interfaceC10150q6;
            ActionBarOverlayLayout.A01(actionBarOverlayLayout);
            Toolbar toolbar = ((C09500ov) actionBarOverlayLayout.A04).A09;
            if (toolbar.getVisibility() == 0 && (actionMenuView = toolbar.A0A) != null && actionMenuView.A06 && (!ViewConfiguration.get(this.A0g).hasPermanentMenuKey() || ((A03 = A03(this)) != null && (c09490oq3 = A03.A04) != null && (c09490oq3.A0B != null || ((c09950pl = c09490oq3.A0D) != null && c09950pl.A04()))))) {
                Window.Callback callback = this.A08.getCallback();
                if (this.A0K.A4l()) {
                    ActionMenuView A032 = A03(this);
                    if (A032 != null && (c09490oq2 = A032.A04) != null) {
                        c09490oq2.A01();
                    }
                    if (this.A0V) {
                        return;
                    }
                    callback.onPanelClosed(108, A0J(0).A0A);
                    return;
                }
                if (callback == null || this.A0V) {
                    return;
                }
                if (this.A0U && (this.A00 & 1) != 0) {
                    View decorView = this.A08.getDecorView();
                    Runnable runnable = this.A0j;
                    decorView.removeCallbacks(runnable);
                    runnable.run();
                }
                C09840pa A0J = A0J(0);
                C09460on c09460on2 = A0J.A0A;
                if (c09460on2 == null || A0J.A0F || !callback.onPreparePanel(0, A0J.A06, c09460on2)) {
                    return;
                }
                callback.onMenuOpened(108, A0J.A0A);
                ActionMenuView A033 = A03(this);
                if (A033 == null || (c09490oq = A033.A04) == null) {
                    return;
                }
                c09490oq.A02();
                return;
            }
        }
        C09840pa A0J2 = A0J(0);
        A0J2.A0E = true;
        A0L(A0J2, false);
        A04(null, A0J2);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x0185, code lost:
    
        if (r6 != null) goto L83;
     */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterative(DepthRegionTraversal.java:31)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visit(SwitchOverStringVisitor.java:60)
     */
    @Override // android.view.LayoutInflater.Factory2
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.view.View onCreateView(android.view.View r11, java.lang.String r12, android.content.Context r13, final android.util.AttributeSet r14) {
        /*
            Method dump skipped, instructions count: 488
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0p3.onCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View");
    }

    public C0p3(Context context, Window window, InterfaceC10520qi interfaceC10520qi, Object obj) {
        this.A01 = -100;
        this.A0g = context;
        this.A0h = interfaceC10520qi;
        this.A0i = obj;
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
                            this.A01 = AppCompatActivity.A05(appCompatActivity).A01;
                        }
                    }
                } else {
                    break;
                }
            }
        }
        if (this.A01 == -100) {
            AnonymousClass025 anonymousClass025 = A0k;
            String A0K = AnonymousClass000.A0K(obj);
            Number number = (Number) anonymousClass025.get(A0K);
            if (number != null) {
                this.A01 = number.intValue();
                anonymousClass025.remove(A0K);
            }
        }
        if (window != null) {
            A05(window);
        }
        C08700nR.A01();
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0024  */
    /* JADX WARN: Removed duplicated region for block: B:17:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A08(X.C0p3 r5) {
        /*
            A06(r5)
            boolean r0 = r5.A0T
            if (r0 == 0) goto L3a
            X.0qY r4 = r5.A0B
            if (r4 != 0) goto L3a
            java.lang.Object r1 = r5.A0i
            boolean r0 = r1 instanceof android.app.Activity
            if (r0 == 0) goto L3b
            android.app.Activity r1 = (android.app.Activity) r1
            boolean r0 = r5.A0Y
            X.0p5 r4 = new X.0p5
            r4.<init>(r1, r0)
        L1a:
            r5.A0B = r4
        L1c:
            boolean r2 = r5.A0S
            X.0p5 r4 = (X.C09580p5) r4
            boolean r0 = r4.A0E
            if (r0 != 0) goto L3a
            r1 = 0
            if (r2 == 0) goto L28
            r1 = 4
        L28:
            X.0qh r3 = r4.A0B
            r0 = r3
            X.0ov r0 = (X.C09500ov) r0
            int r2 = r0.A01
            r0 = 1
            r4.A0E = r0
            r1 = r1 & 4
            r0 = r2 & (-5)
            r1 = r1 | r0
            r3.A7V(r1)
        L3a:
            return
        L3b:
            boolean r0 = r1 instanceof android.app.Dialog
            if (r0 == 0) goto L47
            android.app.Dialog r1 = (android.app.Dialog) r1
            X.0p5 r4 = new X.0p5
            r4.<init>(r1)
            goto L1a
        L47:
            if (r4 == 0) goto L3a
            goto L1c
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0p3.A08(X.0p3):void");
    }

    @Override // android.view.LayoutInflater.Factory
    public final View onCreateView(String str, Context context, AttributeSet attributeSet) {
        return onCreateView(null, str, context, attributeSet);
    }
}
