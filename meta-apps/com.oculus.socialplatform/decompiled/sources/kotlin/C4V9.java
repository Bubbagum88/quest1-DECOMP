package kotlin;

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
import android.view.ActionMode;
import android.view.ContextThemeWrapper;
import android.view.KeyEvent;
import android.view.KeyboardShortcutGroup;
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
import androidx.annotation.CallSuper;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import androidx.appcompat.app.AppCompatActivity;
import androidx.appcompat.widget.ActionBarContextView;
import androidx.appcompat.widget.ActionBarOverlayLayout;
import androidx.appcompat.widget.ActionMenuView;
import androidx.appcompat.widget.Toolbar;
import com.oculus.qplclient.Utils;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.List;

@RestrictTo({C02r.LIBRARY})
/* renamed from: X.4V9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C4V9 extends C4VF implements C4Uj, LayoutInflater.Factory2 {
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
    public C4VL A0B;
    public C4VD A0C;
    public AbstractC11842qS A0D;
    public AbstractC11842qS A0E;
    public C4VN A0F;
    public C4VK A0G;
    public C12162ru A0H;
    public C4W8 A0I;
    public ActionBarContextView A0J;
    public InterfaceC17064Wo A0K;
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
    public boolean A0d;
    public boolean A0e;
    public C4VN[] A0f;
    public C16984Wf A0g;
    public boolean A0h;
    public final Context A0i;
    public final C4XZ A0j;
    public final Object A0k;
    public static final C03d<String, Integer> A0m = new C03d<>();
    public static final int[] A0o = {R.attr.windowBackground};
    public static final boolean A0n = !"robolectric".equals(Build.FINGERPRINT);
    public C00950Ao A0L = null;
    public final Runnable A0l = new Runnable() { // from class: X.4XH
        public static final String __redex_internal_original_name = "AppCompatDelegateImpl$2";

        @Override // java.lang.Runnable
        public final void run() {
            C4V9 c4v9 = C4V9.this;
            if ((c4v9.A00 & 1) != 0) {
                c4v9.A0L(0);
            }
            if ((c4v9.A00 & 4096) != 0) {
                c4v9.A0L(108);
            }
            c4v9.A0W = false;
            c4v9.A00 = 0;
        }
    };

    @NonNull
    public static Configuration A01(@NonNull Context context, Configuration configuration, @Nullable int i) {
        int i2 = i != 1 ? i != 2 ? C1Gd.A0C(context.getApplicationContext()).uiMode & 48 : 32 : 16;
        Configuration configuration2 = new Configuration();
        configuration2.fontScale = Utils.MEMORY_PRESSURE_0;
        if (configuration != null) {
            configuration2.setTo(configuration);
        }
        configuration2.uiMode = i2 | (configuration2.uiMode & (-49));
        return configuration2;
    }

    @Override // kotlin.C4VF
    @NonNull
    @CallSuper
    public final Context A0D(@NonNull Context context) {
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
        if (context instanceof C4V8) {
            try {
                ((C4V8) context).A01(A01(context, null, A00));
                return context;
            } catch (IllegalStateException unused2) {
            }
        }
        if (!A0n) {
            return context;
        }
        Configuration configuration2 = new Configuration();
        configuration2.uiMode = -1;
        configuration2.fontScale = Utils.MEMORY_PRESSURE_0;
        Configuration A0C = C1Gd.A0C(context.createConfigurationContext(configuration2));
        Configuration A0C2 = C1Gd.A0C(context);
        A0C.uiMode = A0C2.uiMode;
        if (!A0C.equals(A0C2)) {
            configuration = new Configuration();
            configuration.fontScale = Utils.MEMORY_PRESSURE_0;
            if (A0C.diff(A0C2) != 0) {
                float f = A0C.fontScale;
                float f2 = A0C2.fontScale;
                if (f != f2) {
                    configuration.fontScale = f2;
                }
                int i2 = A0C.mcc;
                int i3 = A0C2.mcc;
                if (i2 != i3) {
                    configuration.mcc = i3;
                }
                int i4 = A0C.mnc;
                int i5 = A0C2.mnc;
                if (i4 != i5) {
                    configuration.mnc = i5;
                }
                LocaleList locales = A0C.getLocales();
                LocaleList locales2 = A0C2.getLocales();
                if (!locales.equals(locales2)) {
                    configuration.setLocales(locales2);
                    configuration.locale = A0C2.locale;
                }
                int i6 = A0C.touchscreen;
                int i7 = A0C2.touchscreen;
                if (i6 != i7) {
                    configuration.touchscreen = i7;
                }
                int i8 = A0C.keyboard;
                int i9 = A0C2.keyboard;
                if (i8 != i9) {
                    configuration.keyboard = i9;
                }
                int i10 = A0C.keyboardHidden;
                int i11 = A0C2.keyboardHidden;
                if (i10 != i11) {
                    configuration.keyboardHidden = i11;
                }
                int i12 = A0C.navigation;
                int i13 = A0C2.navigation;
                if (i12 != i13) {
                    configuration.navigation = i13;
                }
                int i14 = A0C.navigationHidden;
                int i15 = A0C2.navigationHidden;
                if (i14 != i15) {
                    configuration.navigationHidden = i15;
                }
                int i16 = A0C.orientation;
                int i17 = A0C2.orientation;
                if (i16 != i17) {
                    configuration.orientation = i17;
                }
                int i18 = A0C.screenLayout & 15;
                int i19 = A0C2.screenLayout & 15;
                if (i18 != i19) {
                    configuration.screenLayout |= i19;
                }
                int i20 = A0C.screenLayout & 192;
                int i21 = A0C2.screenLayout & 192;
                if (i20 != i21) {
                    configuration.screenLayout |= i21;
                }
                int i22 = A0C.screenLayout & 48;
                int i23 = A0C2.screenLayout & 48;
                if (i22 != i23) {
                    configuration.screenLayout |= i23;
                }
                int i24 = A0C.screenLayout & 768;
                int i25 = A0C2.screenLayout & 768;
                if (i24 != i25) {
                    configuration.screenLayout |= i25;
                }
                int i26 = A0C.colorMode & 3;
                int i27 = A0C2.colorMode & 3;
                if (i26 != i27) {
                    configuration.colorMode |= i27;
                }
                int i28 = A0C.colorMode & 12;
                int i29 = A0C2.colorMode & 12;
                if (i28 != i29) {
                    configuration.colorMode |= i29;
                }
                int i30 = A0C.uiMode & 15;
                int i31 = A0C2.uiMode & 15;
                if (i30 != i31) {
                    configuration.uiMode |= i31;
                }
                int i32 = A0C.uiMode & 48;
                int i33 = A0C2.uiMode & 48;
                if (i32 != i33) {
                    configuration.uiMode |= i33;
                }
                int i34 = A0C.screenWidthDp;
                int i35 = A0C2.screenWidthDp;
                if (i34 != i35) {
                    configuration.screenWidthDp = i35;
                }
                int i36 = A0C.screenHeightDp;
                int i37 = A0C2.screenHeightDp;
                if (i36 != i37) {
                    configuration.screenHeightDp = i37;
                }
                int i38 = A0C.smallestScreenWidthDp;
                int i39 = A0C2.smallestScreenWidthDp;
                if (i38 != i39) {
                    configuration.smallestScreenWidthDp = i39;
                }
                int i40 = A0C.densityDpi;
                int i41 = A0C2.densityDpi;
                if (i40 != i41) {
                    configuration.densityDpi = i41;
                }
            }
        }
        Configuration A01 = A01(context, configuration, A00);
        C4V8 c4v8 = new C4V8(context, com.oculus.socialplatform.R.style.Theme_AppCompat_Empty);
        c4v8.A01(A01);
        try {
            if (context.getTheme() != null) {
                Resources.Theme theme = c4v8.getTheme();
                if (Build.VERSION.SDK_INT < 29) {
                    synchronized (C06L.A02) {
                        if (!C06L.A01) {
                            try {
                                Method declaredMethod = Resources.Theme.class.getDeclaredMethod("rebase", new Class[0]);
                                C06L.A00 = declaredMethod;
                                declaredMethod.setAccessible(true);
                            } catch (NoSuchMethodException unused3) {
                            }
                            C06L.A01 = true;
                        }
                        Method method = C06L.A00;
                        if (method != null) {
                            try {
                                method.invoke(theme, new Object[0]);
                            } catch (IllegalAccessException | InvocationTargetException unused4) {
                                C06L.A00 = null;
                            }
                        }
                    }
                    return c4v8;
                }
                C06M.A00(theme);
            }
        } catch (NullPointerException unused5) {
        }
        return c4v8;
    }

    public final void A0L(int i) {
        C4VN A0K = A0K(i);
        if (A0K.A0A != null) {
            Bundle A00 = AnonymousClass002.A00();
            A0K.A0A.A0A(A00);
            if (A00.size() > 0) {
                A0K.A00 = A00;
            }
            C4UZ c4uz = A0K.A0A;
            c4uz.A07();
            c4uz.clear();
        }
        A0K.A0F = true;
        A0K.A0E = true;
        if ((i == 108 || i == 0) && this.A0K != null) {
            C4VN A0K2 = A0K(0);
            A0K2.A0D = false;
            A0B(null, A0K2, this);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:42:0x00bb  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final int A00(@androidx.annotation.NonNull android.content.Context r25, int r26) {
        /*
            Method dump skipped, instructions count: 304
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4V9.A00(android.content.Context, int):int");
    }

    private AbstractC11842qS A02(@NonNull Context context) {
        AbstractC11842qS abstractC11842qS = this.A0E;
        if (abstractC11842qS != null) {
            return abstractC11842qS;
        }
        C11812qP c11812qP = C11812qP.A03;
        if (c11812qP == null) {
            Context applicationContext = context.getApplicationContext();
            c11812qP = new C11812qP(applicationContext, (LocationManager) applicationContext.getSystemService("location"));
            C11812qP.A03 = c11812qP;
        }
        C11802qO c11802qO = new C11802qO(this, c11812qP);
        this.A0E = c11802qO;
        return c11802qO;
    }

    public static ActionMenuView A03(C4V9 c4v9) {
        ActionBarOverlayLayout actionBarOverlayLayout = (ActionBarOverlayLayout) c4v9.A0K;
        ActionBarOverlayLayout.A01(actionBarOverlayLayout);
        return ((C4Va) actionBarOverlayLayout.A04).A09.A09;
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x005a, code lost:
    
        if (r0.width != (-1)) goto L31;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x0107, code lost:
    
        if (r0.getCount() > 0) goto L57;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x0197, code lost:
    
        if (r0 != null) goto L50;
     */
    /* JADX WARN: Type inference failed for: r3v9, types: [X.4VK] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A04(android.view.KeyEvent r14, kotlin.C4VN r15) {
        /*
            Method dump skipped, instructions count: 431
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4V9.A04(android.view.KeyEvent, X.4VN):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v3, types: [X.4VD, android.view.Window$Callback] */
    private void A05(@NonNull Window window) {
        if (this.A08 == null) {
            final Window.Callback callback = window.getCallback();
            if (!(callback instanceof C4VD)) {
                ?? r0 = new C4VE(callback) { // from class: X.4VD
                    @Override // kotlin.C4VE, android.view.Window.Callback
                    public final boolean dispatchKeyEvent(KeyEvent keyEvent) {
                        return this.A0O(keyEvent) || super.dispatchKeyEvent(keyEvent);
                    }

                    @Override // kotlin.C4VE, android.view.Window.Callback
                    public final boolean onCreatePanelMenu(int i, Menu menu) {
                        if (i != 0 || (menu instanceof C4UZ)) {
                            return super.onCreatePanelMenu(i, menu);
                        }
                        return false;
                    }

                    /* JADX WARN: Code restructure failed: missing block: B:14:0x000f, code lost:
                    
                        if (r2 != null) goto L11;
                     */
                    @Override // kotlin.C4VE, android.view.Window.Callback
                    /*
                        Code decompiled incorrectly, please refer to instructions dump.
                        To view partially-correct add '--show-bad-code' argument
                    */
                    public final boolean onPreparePanel(int r4, android.view.View r5, android.view.Menu r6) {
                        /*
                            r3 = this;
                            boolean r0 = r6 instanceof kotlin.C4UZ
                            if (r0 == 0) goto Ld
                            r2 = r6
                            X.4UZ r2 = (kotlin.C4UZ) r2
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
                        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4VD.onPreparePanel(int, android.view.View, android.view.Menu):boolean");
                    }

                    @Override // kotlin.C4VE, android.view.Window.Callback
                    @RequiresApi(24)
                    public final void onProvideKeyboardShortcuts(List<KeyboardShortcutGroup> list, Menu menu, int i) {
                        C4UZ c4uz = this.A0K(0).A0A;
                        if (c4uz != null) {
                            super.onProvideKeyboardShortcuts(list, c4uz, i);
                        } else {
                            super.onProvideKeyboardShortcuts(list, menu, i);
                        }
                    }

                    /* JADX WARN: Multi-variable type inference failed */
                    /* JADX WARN: Type inference failed for: r1v0, types: [X.49X, X.4X3] */
                    @Override // kotlin.C4VE, android.view.Window.Callback
                    @RequiresApi(23)
                    public final ActionMode onWindowStartingActionMode(final ActionMode.Callback callback2, int i) {
                        C4V9 c4v9 = this;
                        if (i != 0) {
                            return super.onWindowStartingActionMode(callback2, i);
                        }
                        final Context context = c4v9.A0i;
                        ?? r1 = new C4X3(context, callback2) { // from class: X.49X
                            public final ActionMode.Callback A00;
                            public final Context A02;
                            public final ArrayList<C4VQ> A01 = AnonymousClass001.A0m();
                            public final C03d<Menu, Menu> A03 = new C03d<>();

                            public final ActionMode A00(C4W8 c4w8) {
                                ArrayList<C4VQ> arrayList = this.A01;
                                int size = arrayList.size();
                                for (int i2 = 0; i2 < size; i2++) {
                                    C4VQ c4vq = arrayList.get(i2);
                                    if (c4vq != null && c4vq.A01 == c4w8) {
                                        return c4vq;
                                    }
                                }
                                C4VQ c4vq2 = new C4VQ(this.A02, c4w8);
                                arrayList.add(c4vq2);
                                return c4vq2;
                            }

                            @Override // kotlin.C4X3
                            public final boolean A5l(MenuItem menuItem, C4W8 c4w8) {
                                return this.A00.onActionItemClicked(A00(c4w8), new C49J(this.A02, (AnonymousClass071) menuItem));
                            }

                            @Override // kotlin.C4X3
                            public final boolean A65(Menu menu, C4W8 c4w8) {
                                ActionMode.Callback callback3 = this.A00;
                                ActionMode A00 = A00(c4w8);
                                C03d<Menu, Menu> c03d = this.A03;
                                Menu menu2 = c03d.get(menu);
                                if (menu2 == null) {
                                    menu2 = new C49L(this.A02, (InterfaceMenuC005906z) menu);
                                    c03d.put(menu, menu2);
                                }
                                return callback3.onCreateActionMode(A00, menu2);
                            }

                            @Override // kotlin.C4X3
                            public final void A6A(C4W8 c4w8) {
                                this.A00.onDestroyActionMode(A00(c4w8));
                            }

                            @Override // kotlin.C4X3
                            public final boolean A6a(Menu menu, C4W8 c4w8) {
                                ActionMode.Callback callback3 = this.A00;
                                ActionMode A00 = A00(c4w8);
                                C03d<Menu, Menu> c03d = this.A03;
                                Menu menu2 = c03d.get(menu);
                                if (menu2 == null) {
                                    menu2 = new C49L(this.A02, (InterfaceMenuC005906z) menu);
                                    c03d.put(menu, menu2);
                                }
                                return callback3.onPrepareActionMode(A00, menu2);
                            }

                            {
                                this.A02 = context;
                                this.A00 = callback2;
                            }
                        };
                        C4W8 A0E = c4v9.A0E(r1);
                        if (A0E != null) {
                            return r1.A00(A0E);
                        }
                        return null;
                    }

                    /* JADX WARN: Removed duplicated region for block: B:14:? A[RETURN, SYNTHETIC] */
                    @Override // kotlin.C4VE, android.view.Window.Callback
                    /*
                        Code decompiled incorrectly, please refer to instructions dump.
                        To view partially-correct add '--show-bad-code' argument
                    */
                    public final boolean dispatchKeyShortcutEvent(android.view.KeyEvent r8) {
                        /*
                            r7 = this;
                            boolean r0 = super.dispatchKeyShortcutEvent(r8)
                            if (r0 != 0) goto L3a
                            X.4V9 r5 = r2
                            int r6 = r8.getKeyCode()
                            kotlin.C4V9.A08(r5)
                            X.4VL r1 = r5.A0B
                            r4 = 1
                            if (r1 == 0) goto L5d
                            boolean r0 = r1 instanceof kotlin.C4VX
                            if (r0 == 0) goto L3c
                            X.4VX r1 = (kotlin.C4VX) r1
                            X.4VV r0 = r1.A04
                            r3 = 0
                            if (r0 == 0) goto L5d
                            X.4UZ r2 = r0.A03
                            int r0 = r8.getDeviceId()
                            android.view.KeyCharacterMap r0 = android.view.KeyCharacterMap.load(r0)
                            int r1 = r0.getKeyboardType()
                            r0 = 1
                            if (r1 != r4) goto L31
                            r0 = 0
                        L31:
                            r2.setQwertyMode(r0)
                            boolean r0 = r2.performShortcut(r6, r8, r3)
                        L38:
                            if (r0 == 0) goto L5d
                        L3a:
                            r0 = 1
                            return r0
                        L3c:
                            X.4Vd r1 = (kotlin.C16764Vd) r1
                            android.view.Menu r3 = kotlin.C16764Vd.A00(r1)
                            r2 = 0
                            if (r3 == 0) goto L5d
                            int r0 = r8.getDeviceId()
                            android.view.KeyCharacterMap r0 = android.view.KeyCharacterMap.load(r0)
                            int r1 = r0.getKeyboardType()
                            r0 = 1
                            if (r1 != r4) goto L55
                            r0 = 0
                        L55:
                            r3.setQwertyMode(r0)
                            boolean r0 = r3.performShortcut(r6, r8, r2)
                            goto L38
                        L5d:
                            X.4VN r2 = r5.A0F
                            if (r2 == 0) goto L86
                            int r1 = r8.getKeyCode()
                            boolean r0 = r8.isSystem()
                            if (r0 != 0) goto L86
                            boolean r0 = r2.A0D
                            if (r0 != 0) goto L75
                            boolean r0 = kotlin.C4V9.A0B(r8, r2, r5)
                            if (r0 == 0) goto L86
                        L75:
                            X.4UZ r0 = r2.A0A
                            if (r0 == 0) goto L86
                            boolean r0 = r0.performShortcut(r1, r8, r4)
                            if (r0 == 0) goto L86
                            X.4VN r0 = r5.A0F
                            if (r0 == 0) goto L3a
                            r0.A0B = r4
                            goto L3a
                        L86:
                            X.4VN r0 = r5.A0F
                            r6 = 0
                            if (r0 != 0) goto Lb4
                            X.4VN r3 = r5.A0K(r6)
                            kotlin.C4V9.A0B(r8, r3, r5)
                            int r2 = r8.getKeyCode()
                            boolean r0 = r8.isSystem()
                            r1 = 0
                            if (r0 != 0) goto Laf
                            boolean r0 = r3.A0D
                            if (r0 != 0) goto La7
                            boolean r0 = kotlin.C4V9.A0B(r8, r3, r5)
                            if (r0 == 0) goto Laf
                        La7:
                            X.4UZ r0 = r3.A0A
                            if (r0 == 0) goto Laf
                            boolean r1 = r0.performShortcut(r2, r8, r4)
                        Laf:
                            r3.A0D = r6
                            if (r1 == 0) goto Lb4
                            goto L3a
                        Lb4:
                            r0 = 0
                            return r0
                        */
                        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4VD.dispatchKeyShortcutEvent(android.view.KeyEvent):boolean");
                    }

                    @Override // kotlin.C4VE, android.view.Window.Callback
                    public final boolean onMenuOpened(int i, Menu menu) {
                        super.onMenuOpened(i, menu);
                        C4V9 c4v9 = this;
                        if (i != 108) {
                            return true;
                        }
                        C4V9.A08(c4v9);
                        C4VL c4vl = c4v9.A0B;
                        if (c4vl == null) {
                            return true;
                        }
                        c4vl.A03(true);
                        return true;
                    }

                    @Override // kotlin.C4VE, android.view.Window.Callback
                    public final void onPanelClosed(int i, Menu menu) {
                        super.onPanelClosed(i, menu);
                        C4V9 c4v9 = this;
                        if (i == 108) {
                            C4V9.A08(c4v9);
                            C4VL c4vl = c4v9.A0B;
                            if (c4vl != null) {
                                c4vl.A03(false);
                                return;
                            }
                            return;
                        }
                        if (i == 0) {
                            C4VN A0K = c4v9.A0K(i);
                            if (A0K.A0C) {
                                c4v9.A0M(A0K, false);
                            }
                        }
                    }
                };
                this.A0C = r0;
                window.setCallback(r0);
                Context context = this.A0i;
                C47Q c47q = new C47Q(context, context.obtainStyledAttributes((AttributeSet) null, A0o));
                Drawable A03 = c47q.A03(0);
                if (A03 != null) {
                    window.setBackgroundDrawable(A03);
                }
                c47q.A02.recycle();
                this.A08 = window;
                return;
            }
        }
        throw AnonymousClass001.A0N("AppCompat has already installed itself into the Window");
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x006e, code lost:
    
        if (r6 != null) goto L24;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A06(final kotlin.C4V9 r10) {
        /*
            Method dump skipped, instructions count: 689
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4V9.A06(X.4V9):void");
    }

    public static void A07(C4V9 c4v9) {
        if (c4v9.A08 == null) {
            Object obj = c4v9.A0k;
            if (obj instanceof Activity) {
                c4v9.A05(((Activity) obj).getWindow());
            }
        }
        if (c4v9.A08 == null) {
            throw AnonymousClass001.A0N("We have not been given a Window");
        }
    }

    public static void A09(C4V9 c4v9) {
        if (c4v9.A0d) {
            throw new AndroidRuntimeException("Window feature must be requested before adding content");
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
    public static void A0A(kotlin.C4V9 r11, boolean r12) {
        /*
            Method dump skipped, instructions count: 260
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4V9.A0A(X.4V9, boolean):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x002a, code lost:
    
        if (r6 == 108) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00cb, code lost:
    
        if (r7 == null) goto L54;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x00ce, code lost:
    
        if (r7 != null) goto L44;
     */
    /* JADX WARN: Type inference failed for: r0v15, types: [X.4Wf] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A0B(android.view.KeyEvent r11, kotlin.C4VN r12, final kotlin.C4V9 r13) {
        /*
            Method dump skipped, instructions count: 351
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4V9.A0B(android.view.KeyEvent, X.4VN, X.4V9):boolean");
    }

    public final C4VN A0K(int i) {
        C4VN[] c4vnArr = this.A0f;
        if (c4vnArr == null || c4vnArr.length <= i) {
            C4VN[] c4vnArr2 = new C4VN[i + 1];
            if (c4vnArr != null) {
                System.arraycopy(c4vnArr, 0, c4vnArr2, 0, c4vnArr.length);
            }
            this.A0f = c4vnArr2;
            c4vnArr = c4vnArr2;
        }
        C4VN c4vn = c4vnArr[i];
        if (c4vn != null) {
            return c4vn;
        }
        C4VN c4vn2 = new C4VN(i);
        c4vnArr[i] = c4vn2;
        return c4vn2;
    }

    public final void A0M(C4VN c4vn, boolean z) {
        ViewGroup viewGroup;
        InterfaceC17064Wo interfaceC17064Wo;
        if (z && c4vn.A02 == 0 && (interfaceC17064Wo = this.A0K) != null && interfaceC17064Wo.A5M()) {
            A0N(c4vn.A0A);
            return;
        }
        WindowManager windowManager = (WindowManager) this.A0i.getSystemService("window");
        if (windowManager != null && c4vn.A0C && (viewGroup = c4vn.A08) != null) {
            windowManager.removeView(viewGroup);
            if (z) {
                int i = c4vn.A02;
                C4UZ c4uz = c4vn.A0A;
                if (c4vn.A0C && !this.A0X) {
                    ((C4VE) this.A0C).A00.onPanelClosed(i, c4uz);
                }
            }
        }
        c4vn.A0D = false;
        c4vn.A0B = false;
        c4vn.A0C = false;
        c4vn.A07 = null;
        c4vn.A0E = true;
        if (this.A0F == c4vn) {
            this.A0F = null;
        }
    }

    public final void A0N(@NonNull C4UZ c4uz) {
        if (this.A0h) {
            return;
        }
        this.A0h = true;
        ActionBarOverlayLayout actionBarOverlayLayout = (ActionBarOverlayLayout) this.A0K;
        ActionBarOverlayLayout.A01(actionBarOverlayLayout);
        actionBarOverlayLayout.A04.A2I();
        Window.Callback callback = this.A08.getCallback();
        if (callback != null && !this.A0X) {
            callback.onPanelClosed(108, c4uz);
        }
        this.A0h = false;
    }

    /* JADX WARN: Removed duplicated region for block: B:59:0x00af  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x00e2  */
    /* JADX WARN: Removed duplicated region for block: B:63:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0O(android.view.KeyEvent r8) {
        /*
            Method dump skipped, instructions count: 315
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4V9.A0O(android.view.KeyEvent):boolean");
    }

    @Override // kotlin.C4Uj
    public final boolean A6M(@NonNull MenuItem menuItem, @NonNull C4UZ c4uz) {
        Window.Callback callback = this.A08.getCallback();
        if (callback == null || this.A0X) {
            return false;
        }
        C4UZ A03 = c4uz.A03();
        C4VN[] c4vnArr = this.A0f;
        if (c4vnArr == null) {
            return false;
        }
        for (C4VN c4vn : c4vnArr) {
            if (c4vn != null && c4vn.A0A == A03) {
                return callback.onMenuItemSelected(c4vn.A02, menuItem);
            }
        }
        return false;
    }

    @Override // kotlin.C4Uj
    public final void A6N(@NonNull C4UZ c4uz) {
        ActionMenuView actionMenuView;
        C4VT c4vt;
        C4VT c4vt2;
        ActionMenuView A03;
        C4VT c4vt3;
        C4WP c4wp;
        InterfaceC17064Wo interfaceC17064Wo = this.A0K;
        if (interfaceC17064Wo != null) {
            ActionBarOverlayLayout actionBarOverlayLayout = (ActionBarOverlayLayout) interfaceC17064Wo;
            ActionBarOverlayLayout.A01(actionBarOverlayLayout);
            Toolbar toolbar = ((C4Va) actionBarOverlayLayout.A04).A09;
            if (toolbar.getVisibility() == 0 && (actionMenuView = toolbar.A09) != null && actionMenuView.A06 && (!ViewConfiguration.get(this.A0i).hasPermanentMenuKey() || ((A03 = A03(this)) != null && (c4vt3 = A03.A04) != null && (c4vt3.A05 != null || ((c4wp = c4vt3.A07) != null && c4wp.A04()))))) {
                Window.Callback callback = this.A08.getCallback();
                if (this.A0K.A5M()) {
                    ActionMenuView A032 = A03(this);
                    if (A032 != null && (c4vt2 = A032.A04) != null) {
                        c4vt2.A01();
                    }
                    if (this.A0X) {
                        return;
                    }
                    callback.onPanelClosed(108, A0K(0).A0A);
                    return;
                }
                if (callback == null || this.A0X) {
                    return;
                }
                if (this.A0W && (this.A00 & 1) != 0) {
                    View decorView = this.A08.getDecorView();
                    Runnable runnable = this.A0l;
                    decorView.removeCallbacks(runnable);
                    runnable.run();
                }
                C4VN A0K = A0K(0);
                C4UZ c4uz2 = A0K.A0A;
                if (c4uz2 == null || A0K.A0F || !callback.onPreparePanel(0, A0K.A06, c4uz2)) {
                    return;
                }
                callback.onMenuOpened(108, A0K.A0A);
                ActionMenuView A033 = A03(this);
                if (A033 == null || (c4vt = A033.A04) == null) {
                    return;
                }
                c4vt.A02();
                return;
            }
        }
        C4VN A0K2 = A0K(0);
        A0K2.A0E = true;
        A0M(A0K2, false);
        A04(null, A0K2);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x018e, code lost:
    
        if (r6 == null) goto L91;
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
            Method dump skipped, instructions count: 496
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4V9.onCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View");
    }

    public C4V9(Context context, Window window, C4XZ c4xz, Object obj) {
        C03d<String, Integer> c03d;
        String A0U;
        Integer num;
        this.A01 = -100;
        this.A0i = context;
        this.A0j = c4xz;
        this.A0k = obj;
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
                            this.A01 = ((C4V9) appCompatActivity.getDelegate()).A01;
                        }
                    }
                } else {
                    break;
                }
            }
        }
        if (this.A01 == -100 && (num = (c03d = A0m).get((A0U = AnonymousClass001.A0U(obj)))) != null) {
            this.A01 = num.intValue();
            c03d.remove(A0U);
        }
        if (window != null) {
            A05(window);
        }
        C47R.A01();
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0022  */
    /* JADX WARN: Removed duplicated region for block: B:20:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A08(kotlin.C4V9 r5) {
        /*
            A06(r5)
            boolean r0 = r5.A0V
            if (r0 == 0) goto L3e
            X.4VL r4 = r5.A0B
            if (r4 != 0) goto L3e
            java.lang.Object r1 = r5.A0k
            boolean r0 = r1 instanceof android.app.Activity
            if (r0 == 0) goto L3f
            android.app.Activity r1 = (android.app.Activity) r1
            boolean r0 = r5.A0a
            X.4VX r4 = new X.4VX
            r4.<init>(r1, r0)
        L1a:
            r5.A0B = r4
        L1c:
            boolean r2 = r5.A0S
            boolean r0 = r4 instanceof kotlin.C4VX
            if (r0 == 0) goto L3e
            X.4VX r4 = (kotlin.C4VX) r4
            boolean r0 = r4.A0E
            if (r0 != 0) goto L3e
            r1 = 0
            if (r2 == 0) goto L2c
            r1 = 4
        L2c:
            X.4XA r3 = r4.A0B
            r0 = r3
            X.4Va r0 = (kotlin.C4Va) r0
            int r2 = r0.A01
            r0 = 1
            r4.A0E = r0
            r1 = r1 & 4
            r0 = r2 & (-5)
            r1 = r1 | r0
            r3.A8e(r1)
        L3e:
            return
        L3f:
            boolean r0 = r1 instanceof android.app.Dialog
            if (r0 == 0) goto L4b
            android.app.Dialog r1 = (android.app.Dialog) r1
            X.4VX r4 = new X.4VX
            r4.<init>(r1)
            goto L1a
        L4b:
            if (r4 == 0) goto L3e
            goto L1c
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4V9.A08(X.4V9):void");
    }

    @Override // android.view.LayoutInflater.Factory
    public final View onCreateView(String str, Context context, AttributeSet attributeSet) {
        return onCreateView(null, str, context, attributeSet);
    }
}
