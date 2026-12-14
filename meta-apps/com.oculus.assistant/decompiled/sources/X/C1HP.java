package X;

import android.R;
import android.app.Activity;
import android.app.Dialog;
import android.content.Context;
import android.content.ContextWrapper;
import android.content.res.Configuration;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.location.LocationManager;
import android.os.Build;
import android.os.Bundle;
import android.util.AndroidRuntimeException;
import android.util.AttributeSet;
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
import androidx.recyclerview.widget.RecyclerView;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1HP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HP extends C1Hx implements C1HE, LayoutInflater.Factory2 {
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
    public AbstractC15191Iy A0B;
    public C1HS A0C;
    public C0hp A0D;
    public C0hp A0E;
    public C1I4 A0F;
    public C1I0 A0G;
    public C1Gg A0H;
    public C1IC A0I;
    public ActionBarContextView A0J;
    public InterfaceC14971Ib A0K;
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
    public C1I4[] A0d;
    public C1IX A0e;
    public boolean A0f;
    public final Context A0g;
    public final C1J8 A0h;
    public final Object A0i;
    public static final C01t A0l = new C01t();
    public static final int[] A0m = {R.attr.windowBackground};
    public static final boolean A0k = !"robolectric".equals(Build.FINGERPRINT);
    public AnonymousClass086 A0L = null;
    public final Runnable A0j = new Runnable() { // from class: X.1Ip
        public static final String __redex_internal_original_name = "AppCompatDelegateImpl$2";

        @Override // java.lang.Runnable
        public final void run() {
            C1HP c1hp = C1HP.this;
            if ((c1hp.A00 & 1) != 0) {
                c1hp.A0K(0);
            }
            if ((c1hp.A00 & 4096) != 0) {
                c1hp.A0K(108);
            }
            c1hp.A0U = false;
            c1hp.A00 = 0;
        }
    };

    public static Configuration A01(Context context, Configuration configuration, int i) {
        int i2 = i != 1 ? i != 2 ? C0S9.A0A(context.getApplicationContext()).uiMode & 48 : 32 : 16;
        Configuration configuration2 = new Configuration();
        configuration2.fontScale = RecyclerView.DECELERATION_RATE;
        if (configuration != null) {
            configuration2.setTo(configuration);
        }
        configuration2.uiMode = i2 | (configuration2.uiMode & (-49));
        return configuration2;
    }

    public final void A0K(int i) {
        C1I4 A0J = A0J(i);
        if (A0J.A0A != null) {
            Bundle A0C = C0S9.A0C();
            A0J.A0A.A0B(A0C);
            if (A0C.size() > 0) {
                A0J.A00 = A0C;
            }
            C1H8 c1h8 = A0J.A0A;
            c1h8.A08();
            c1h8.clear();
        }
        A0J.A0F = true;
        A0J.A0E = true;
        if ((i == 108 || i == 0) && this.A0K != null) {
            C1I4 A0J2 = A0J(0);
            A0J2.A0D = false;
            A0C(null, A0J2, this);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:43:0x00d1  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final int A00(android.content.Context r21, X.C1HP r22, int r23) {
        /*
            Method dump skipped, instructions count: 326
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1HP.A00(android.content.Context, X.1HP, int):int");
    }

    private C0hp A02(Context context) {
        C0hp c0hp = this.A0E;
        if (c0hp != null) {
            return c0hp;
        }
        C10890td c10890td = C10890td.A03;
        if (c10890td == null) {
            Context applicationContext = context.getApplicationContext();
            c10890td = new C10890td(applicationContext, (LocationManager) applicationContext.getSystemService("location"));
            C10890td.A03 = c10890td;
        }
        C0sR c0sR = new C0sR(this, c10890td);
        this.A0E = c0sR;
        return c0sR;
    }

    public static ActionMenuView A03(C1HP c1hp) {
        ActionBarOverlayLayout actionBarOverlayLayout = (ActionBarOverlayLayout) c1hp.A0K;
        ActionBarOverlayLayout.A01(actionBarOverlayLayout);
        return ((C14791Hb) actionBarOverlayLayout.A04).A09.A0A;
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x0059, code lost:
    
        if (r0.width != (-1)) goto L31;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x0107, code lost:
    
        if (r0.getCount() > 0) goto L57;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x0197, code lost:
    
        if (r0 != null) goto L50;
     */
    /* JADX WARN: Type inference failed for: r3v9, types: [X.1I0] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A04(android.view.KeyEvent r12, X.C1I4 r13) {
        /*
            Method dump skipped, instructions count: 431
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1HP.A04(android.view.KeyEvent, X.1I4):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v3, types: [X.1HS, android.view.Window$Callback] */
    private void A05(Window window) {
        if (this.A08 == null) {
            final Window.Callback callback = window.getCallback();
            if (!(callback instanceof C1HS)) {
                ?? r0 = new AbstractWindowCallbackC14911Hp(callback) { // from class: X.1HS
                    @Override // X.AbstractWindowCallbackC14911Hp, android.view.Window.Callback
                    public final boolean dispatchKeyEvent(KeyEvent keyEvent) {
                        return this.A0N(keyEvent) || super.dispatchKeyEvent(keyEvent);
                    }

                    @Override // X.AbstractWindowCallbackC14911Hp, android.view.Window.Callback
                    public final boolean onCreatePanelMenu(int i, Menu menu) {
                        if (i != 0 || (menu instanceof C1H8)) {
                            return super.onCreatePanelMenu(i, menu);
                        }
                        return false;
                    }

                    /* JADX WARN: Code restructure failed: missing block: B:14:0x000f, code lost:
                    
                        if (r2 != null) goto L11;
                     */
                    @Override // X.AbstractWindowCallbackC14911Hp, android.view.Window.Callback
                    /*
                        Code decompiled incorrectly, please refer to instructions dump.
                        To view partially-correct add '--show-bad-code' argument
                    */
                    public final boolean onPreparePanel(int r4, android.view.View r5, android.view.Menu r6) {
                        /*
                            r3 = this;
                            boolean r0 = r6 instanceof X.C1H8
                            if (r0 == 0) goto Ld
                            r2 = r6
                            X.1H8 r2 = (X.C1H8) r2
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
                        throw new UnsupportedOperationException("Method not decompiled: X.C1HS.onPreparePanel(int, android.view.View, android.view.Menu):boolean");
                    }

                    @Override // X.AbstractWindowCallbackC14911Hp, android.view.Window.Callback
                    public final void onProvideKeyboardShortcuts(List list, Menu menu, int i) {
                        C1H8 c1h8 = this.A0J(0).A0A;
                        if (c1h8 != null) {
                            super.onProvideKeyboardShortcuts(list, c1h8, i);
                        } else {
                            super.onProvideKeyboardShortcuts(list, menu, i);
                        }
                    }

                    /* JADX WARN: Code restructure failed: missing block: B:63:0x013d, code lost:
                    
                        if (r1 == false) goto L53;
                     */
                    /* JADX WARN: Type inference failed for: r3v0, types: [X.1Gk, X.1Ik] */
                    @Override // X.AbstractWindowCallbackC14911Hp, android.view.Window.Callback
                    /*
                        Code decompiled incorrectly, please refer to instructions dump.
                        To view partially-correct add '--show-bad-code' argument
                    */
                    public final android.view.ActionMode onWindowStartingActionMode(final android.view.ActionMode.Callback r9, int r10) {
                        /*
                            Method dump skipped, instructions count: 463
                            To view this dump add '--comments-level debug' option
                        */
                        throw new UnsupportedOperationException("Method not decompiled: X.C1HS.onWindowStartingActionMode(android.view.ActionMode$Callback, int):android.view.ActionMode");
                    }

                    @Override // X.AbstractWindowCallbackC14911Hp, android.view.Window.Callback
                    public final boolean dispatchKeyShortcutEvent(KeyEvent keyEvent) {
                        C1H8 c1h8;
                        C1H8 c1h82;
                        C14801Hc c14801Hc;
                        if (super.dispatchKeyShortcutEvent(keyEvent)) {
                            return true;
                        }
                        C1HP c1hp = this;
                        int keyCode = keyEvent.getKeyCode();
                        C1HP.A08(c1hp);
                        AbstractC15191Iy abstractC15191Iy = c1hp.A0B;
                        if (abstractC15191Iy != null && (c14801Hc = ((C1HZ) abstractC15191Iy).A04) != null) {
                            C1H8 c1h83 = c14801Hc.A03;
                            c1h83.setQwertyMode(KeyCharacterMap.load(keyEvent.getDeviceId()).getKeyboardType() != 1);
                            if (c1h83.performShortcut(keyCode, keyEvent, 0)) {
                                return true;
                            }
                        }
                        C1I4 c1i4 = c1hp.A0F;
                        if (c1i4 != null) {
                            int keyCode2 = keyEvent.getKeyCode();
                            if (!keyEvent.isSystem() && ((c1i4.A0D || C1HP.A0C(keyEvent, c1i4, c1hp)) && (c1h82 = c1i4.A0A) != null && c1h82.performShortcut(keyCode2, keyEvent, 1))) {
                                C1I4 c1i42 = c1hp.A0F;
                                if (c1i42 == null) {
                                    return true;
                                }
                                c1i42.A0B = true;
                                return true;
                            }
                        }
                        if (c1hp.A0F != null) {
                            return false;
                        }
                        C1I4 A0J = c1hp.A0J(0);
                        C1HP.A0C(keyEvent, A0J, c1hp);
                        int keyCode3 = keyEvent.getKeyCode();
                        boolean z = false;
                        if (!keyEvent.isSystem() && ((A0J.A0D || C1HP.A0C(keyEvent, A0J, c1hp)) && (c1h8 = A0J.A0A) != null)) {
                            z = c1h8.performShortcut(keyCode3, keyEvent, 1);
                        }
                        A0J.A0D = false;
                        return z;
                    }

                    @Override // X.AbstractWindowCallbackC14911Hp, android.view.Window.Callback
                    public final boolean onMenuOpened(int i, Menu menu) {
                        super.onMenuOpened(i, menu);
                        C1HP c1hp = this;
                        if (i != 108) {
                            return true;
                        }
                        C1HP.A08(c1hp);
                        AbstractC15191Iy abstractC15191Iy = c1hp.A0B;
                        if (abstractC15191Iy == null) {
                            return true;
                        }
                        C1HZ c1hz = (C1HZ) abstractC15191Iy;
                        if (true == c1hz.A0H) {
                            return true;
                        }
                        c1hz.A0H = true;
                        ArrayList arrayList = c1hz.A0C;
                        if (0 >= arrayList.size()) {
                            return true;
                        }
                        arrayList.get(0);
                        throw AnonymousClass000.A0B("onMenuVisibilityChanged");
                    }

                    @Override // X.AbstractWindowCallbackC14911Hp, android.view.Window.Callback
                    public final void onPanelClosed(int i, Menu menu) {
                        super.onPanelClosed(i, menu);
                        C1HP c1hp = this;
                        if (i != 108) {
                            if (i == 0) {
                                C1I4 A0J = c1hp.A0J(i);
                                if (A0J.A0C) {
                                    c1hp.A0L(A0J, false);
                                    return;
                                }
                                return;
                            }
                            return;
                        }
                        C1HP.A08(c1hp);
                        AbstractC15191Iy abstractC15191Iy = c1hp.A0B;
                        if (abstractC15191Iy != null) {
                            C1HZ c1hz = (C1HZ) abstractC15191Iy;
                            if (false != c1hz.A0H) {
                                c1hz.A0H = false;
                                ArrayList arrayList = c1hz.A0C;
                                if (0 < arrayList.size()) {
                                    arrayList.get(0);
                                    throw AnonymousClass000.A0B("onMenuVisibilityChanged");
                                }
                            }
                        }
                    }
                };
                this.A0C = r0;
                window.setCallback(r0);
                Context context = this.A0g;
                C1GA c1ga = new C1GA(context, context.obtainStyledAttributes((AttributeSet) null, A0m));
                Drawable A03 = c1ga.A03(0);
                if (A03 != null) {
                    window.setBackgroundDrawable(A03);
                }
                c1ga.A02.recycle();
                this.A08 = window;
                return;
            }
        }
        throw AnonymousClass000.A0A("AppCompat has already installed itself into the Window");
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x006e, code lost:
    
        if (r6 != null) goto L24;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A06(final X.C1HP r11) {
        /*
            Method dump skipped, instructions count: 646
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1HP.A06(X.1HP):void");
    }

    public static void A07(C1HP c1hp) {
        if (c1hp.A08 == null) {
            Object obj = c1hp.A0i;
            if (obj instanceof Activity) {
                c1hp.A05(((Activity) obj).getWindow());
            }
        }
        if (c1hp.A08 == null) {
            throw AnonymousClass000.A0A("We have not been given a Window");
        }
    }

    public static void A09(C1HP c1hp) {
        if (c1hp.A0b) {
            throw new AndroidRuntimeException("Window feature must be requested before adding content");
        }
    }

    public static void A0A(C1HP c1hp, CharSequence charSequence) {
        InterfaceC14971Ib interfaceC14971Ib = c1hp.A0K;
        if (interfaceC14971Ib != null) {
            interfaceC14971Ib.setWindowTitle(charSequence);
            return;
        }
        AbstractC15191Iy abstractC15191Iy = c1hp.A0B;
        if (abstractC15191Iy == null) {
            TextView textView = c1hp.A0A;
            if (textView != null) {
                textView.setText(charSequence);
                return;
            }
            return;
        }
        C14791Hb c14791Hb = (C14791Hb) ((C1HZ) abstractC15191Iy).A0B;
        if (c14791Hb.A0E) {
            return;
        }
        c14791Hb.A0C = charSequence;
        if ((c14791Hb.A01 & 8) != 0) {
            c14791Hb.A09.setTitle(charSequence);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:64:0x00ee, code lost:
    
        if (r1 == 0) goto L63;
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
    public static void A0B(X.C1HP r10, boolean r11) {
        /*
            Method dump skipped, instructions count: 260
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1HP.A0B(X.1HP, boolean):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x002a, code lost:
    
        if (r6 == 108) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00c4, code lost:
    
        if (r7 == null) goto L51;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x00c7, code lost:
    
        if (r7 != null) goto L41;
     */
    /* JADX WARN: Type inference failed for: r0v15, types: [X.1IX] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A0C(android.view.KeyEvent r11, X.C1I4 r12, final X.C1HP r13) {
        /*
            Method dump skipped, instructions count: 344
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1HP.A0C(android.view.KeyEvent, X.1I4, X.1HP):boolean");
    }

    @Override // X.C1Hx
    public final void A0H() {
        Object obj = this.A0i;
        boolean z = obj instanceof Activity;
        if (z) {
            synchronized (C1Hx.A01) {
                C1Hx.A0D(this);
            }
        }
        if (this.A0U) {
            this.A08.getDecorView().removeCallbacks(this.A0j);
        }
        this.A0a = false;
        this.A0V = true;
        int i = this.A01;
        if (i != -100 && z && ((Activity) obj).isChangingConfigurations()) {
            A0l.put(AnonymousClass000.A0C(obj), Integer.valueOf(i));
        } else {
            A0l.remove(AnonymousClass000.A0C(obj));
        }
        C0hp c0hp = this.A0E;
        if (c0hp != null) {
            c0hp.A02();
        }
        C0hp c0hp2 = this.A0D;
        if (c0hp2 != null) {
            c0hp2.A02();
        }
    }

    public final C1I4 A0J(int i) {
        C1I4[] c1i4Arr = this.A0d;
        if (c1i4Arr == null || c1i4Arr.length <= i) {
            C1I4[] c1i4Arr2 = new C1I4[i + 1];
            if (c1i4Arr != null) {
                System.arraycopy(c1i4Arr, 0, c1i4Arr2, 0, c1i4Arr.length);
            }
            this.A0d = c1i4Arr2;
            c1i4Arr = c1i4Arr2;
        }
        C1I4 c1i4 = c1i4Arr[i];
        if (c1i4 != null) {
            return c1i4;
        }
        C1I4 c1i42 = new C1I4(i);
        c1i4Arr[i] = c1i42;
        return c1i42;
    }

    public final void A0L(C1I4 c1i4, boolean z) {
        ViewGroup viewGroup;
        InterfaceC14971Ib interfaceC14971Ib;
        if (z && c1i4.A02 == 0 && (interfaceC14971Ib = this.A0K) != null && interfaceC14971Ib.A3n()) {
            A0M(c1i4.A0A);
            return;
        }
        WindowManager windowManager = (WindowManager) this.A0g.getSystemService("window");
        if (windowManager != null && c1i4.A0C && (viewGroup = c1i4.A08) != null) {
            windowManager.removeView(viewGroup);
            if (z) {
                int i = c1i4.A02;
                C1H8 c1h8 = c1i4.A0A;
                if (c1i4.A0C && !this.A0V) {
                    ((AbstractWindowCallbackC14911Hp) this.A0C).A00.onPanelClosed(i, c1h8);
                }
            }
        }
        c1i4.A0D = false;
        c1i4.A0B = false;
        c1i4.A0C = false;
        c1i4.A07 = null;
        c1i4.A0E = true;
        if (this.A0F == c1i4) {
            this.A0F = null;
        }
    }

    public final void A0M(C1H8 c1h8) {
        if (this.A0f) {
            return;
        }
        this.A0f = true;
        this.A0K.A1p();
        Window.Callback callback = this.A08.getCallback();
        if (callback != null && !this.A0V) {
            callback.onPanelClosed(108, c1h8);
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
        throw new UnsupportedOperationException("Method not decompiled: X.C1HP.A0N(android.view.KeyEvent):boolean");
    }

    @Override // X.C1HE
    public final boolean A4Z(MenuItem menuItem, C1H8 c1h8) {
        Window.Callback callback = this.A08.getCallback();
        if (callback == null || this.A0V) {
            return false;
        }
        C1H8 A03 = c1h8.A03();
        C1I4[] c1i4Arr = this.A0d;
        if (c1i4Arr == null) {
            return false;
        }
        for (C1I4 c1i4 : c1i4Arr) {
            if (c1i4 != null && c1i4.A0A == A03) {
                return callback.onMenuItemSelected(c1i4.A02, menuItem);
            }
        }
        return false;
    }

    @Override // X.C1HE
    public final void A4a(C1H8 c1h8) {
        ActionMenuView actionMenuView;
        C1HU c1hu;
        C1HU c1hu2;
        ActionMenuView A03;
        C1HU c1hu3;
        C1IJ c1ij;
        InterfaceC14971Ib interfaceC14971Ib = this.A0K;
        if (interfaceC14971Ib != null) {
            ActionBarOverlayLayout actionBarOverlayLayout = (ActionBarOverlayLayout) interfaceC14971Ib;
            ActionBarOverlayLayout.A01(actionBarOverlayLayout);
            Toolbar toolbar = ((C14791Hb) actionBarOverlayLayout.A04).A09;
            if (toolbar.getVisibility() == 0 && (actionMenuView = toolbar.A0A) != null && actionMenuView.A06 && (!ViewConfiguration.get(this.A0g).hasPermanentMenuKey() || ((A03 = A03(this)) != null && (c1hu3 = A03.A04) != null && (c1hu3.A0B != null || ((c1ij = c1hu3.A0D) != null && c1ij.A04()))))) {
                Window.Callback callback = this.A08.getCallback();
                if (this.A0K.A3n()) {
                    ActionMenuView A032 = A03(this);
                    if (A032 != null && (c1hu2 = A032.A04) != null) {
                        c1hu2.A01();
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
                C1I4 A0J = A0J(0);
                C1H8 c1h82 = A0J.A0A;
                if (c1h82 == null || A0J.A0F || !callback.onPreparePanel(0, A0J.A06, c1h82)) {
                    return;
                }
                callback.onMenuOpened(108, A0J.A0A);
                ActionMenuView A033 = A03(this);
                if (A033 == null || (c1hu = A033.A04) == null) {
                    return;
                }
                c1hu.A02();
                return;
            }
        }
        C1I4 A0J2 = A0J(0);
        A0J2.A0E = true;
        A0L(A0J2, false);
        A04(null, A0J2);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x01a4, code lost:
    
        if (r7 != null) goto L87;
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
    public final android.view.View onCreateView(android.view.View r9, java.lang.String r10, android.content.Context r11, final android.util.AttributeSet r12) {
        /*
            Method dump skipped, instructions count: 518
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1HP.onCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View");
    }

    public C1HP(Context context, Window window, C1J8 c1j8, Object obj) {
        this.A01 = -100;
        this.A0g = context;
        this.A0h = c1j8;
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
            C01t c01t = A0l;
            String A0C = AnonymousClass000.A0C(obj);
            Integer num = (Integer) c01t.get(A0C);
            if (num != null) {
                this.A01 = num.intValue();
                c01t.remove(A0C);
            }
        }
        if (window != null) {
            A05(window);
        }
        C1GM.A01();
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0024  */
    /* JADX WARN: Removed duplicated region for block: B:17:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A08(X.C1HP r5) {
        /*
            A06(r5)
            boolean r0 = r5.A0T
            if (r0 == 0) goto L3a
            X.1Iy r4 = r5.A0B
            if (r4 != 0) goto L3a
            java.lang.Object r1 = r5.A0i
            boolean r0 = r1 instanceof android.app.Activity
            if (r0 == 0) goto L3b
            android.app.Activity r1 = (android.app.Activity) r1
            boolean r0 = r5.A0Y
            X.1HZ r4 = new X.1HZ
            r4.<init>(r1, r0)
        L1a:
            r5.A0B = r4
        L1c:
            boolean r2 = r5.A0S
            X.1HZ r4 = (X.C1HZ) r4
            boolean r0 = r4.A0E
            if (r0 != 0) goto L3a
            r1 = 0
            if (r2 == 0) goto L28
            r1 = 4
        L28:
            X.1J7 r3 = r4.A0B
            r0 = r3
            X.1Hb r0 = (X.C14791Hb) r0
            int r2 = r0.A01
            r0 = 1
            r4.A0E = r0
            r1 = r1 & 4
            r0 = r2 & (-5)
            r1 = r1 | r0
            r3.A63(r1)
        L3a:
            return
        L3b:
            boolean r0 = r1 instanceof android.app.Dialog
            if (r0 == 0) goto L47
            android.app.Dialog r1 = (android.app.Dialog) r1
            X.1HZ r4 = new X.1HZ
            r4.<init>(r1)
            goto L1a
        L47:
            if (r4 == 0) goto L3a
            goto L1c
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1HP.A08(X.1HP):void");
    }

    @Override // android.view.LayoutInflater.Factory
    public final View onCreateView(String str, Context context, AttributeSet attributeSet) {
        return onCreateView(null, str, context, attributeSet);
    }
}
