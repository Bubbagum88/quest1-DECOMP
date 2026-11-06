package androidx.appcompat.app;

import X.AnonymousClass000;
import X.C1GC;
import X.C2F9;
import X.C2FA;
import X.C2G9;
import X.C2J0;
import X.C2JD;
import X.C2MP;
import X.C2RS;
import X.C2S5;
import X.C30551dR;
import X.C45712Hm;
import X.C45982Iu;
import android.content.Context;
import android.content.pm.PackageManager;
import android.content.res.Configuration;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.os.Bundle;
import android.util.TypedValue;
import android.view.KeyEvent;
import android.view.LayoutInflater;
import android.view.MenuInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import android.view.animation.Interpolator;
import androidx.appcompat.app.AppCompatActivity;
import androidx.fragment.app.FragmentActivity;
import java.lang.ref.WeakReference;

/* loaded from: classes.dex */
public abstract class AppCompatActivity extends FragmentActivity implements C2S5 {
    public C1GC A00;

    public AppCompatActivity() {
        this.A06.A00.A03(new C30551dR(this, 1), "androidx:appcompat");
        C2RS c2rs = new C2RS() { // from class: X.2I6
            @Override // X.C2RS
            public final void ADn() {
                AppCompatActivity appCompatActivity = this.A00;
                C1GC c1gcA0A = appCompatActivity.A0A();
                C2FA c2fa = (C2FA) c1gcA0A;
                LayoutInflater layoutInflaterFrom = LayoutInflater.from(c2fa.A0h);
                if (layoutInflaterFrom.getFactory() == null) {
                    layoutInflaterFrom.setFactory2(c2fa);
                } else {
                    layoutInflaterFrom.getFactory2();
                }
                appCompatActivity.A06.A00.A00("androidx:appcompat");
                c1gcA0A.A0K();
            }
        };
        C2MP c2mp = this.A05;
        if (c2mp.A01 != null) {
            c2rs.ADn();
        }
        c2mp.A00.add(c2rs);
    }

    public final C1GC A0A() {
        C1GC c1gc = this.A00;
        if (c1gc != null) {
            return c1gc;
        }
        boolean z = C1GC.A05;
        C2FA c2fa = new C2FA(this, null, this, this);
        this.A00 = c2fa;
        return c2fa;
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    public final void addContentView(View view, ViewGroup.LayoutParams layoutParams) {
        A09();
        C2FA c2fa = (C2FA) A0A();
        AnonymousClass000.A0M(c2fa).addView(view, layoutParams);
        C2G9.A00(c2fa);
    }

    @Override // android.app.Activity, android.view.ContextThemeWrapper, android.content.ContextWrapper
    public final void attachBaseContext(Context context) {
        super.attachBaseContext(A0A().A0I(context));
    }

    @Override // android.app.Activity
    public final void closeOptionsMenu() {
        C2FA c2fa = (C2FA) A0A();
        C2FA.A0D(c2fa);
        C45982Iu c45982Iu = c2fa.A0J;
        if (getWindow().hasFeature(0)) {
            if (c45982Iu != null) {
                Interpolator interpolator = C45982Iu.A09;
            }
            super.closeOptionsMenu();
        }
    }

    @Override // androidx.core.app.ComponentActivity, android.app.Activity, android.view.Window.Callback
    public final boolean dispatchKeyEvent(KeyEvent keyEvent) {
        int keyCode = keyEvent.getKeyCode();
        C2FA c2fa = (C2FA) A0A();
        C2FA.A0D(c2fa);
        C45982Iu c45982Iu = c2fa.A0J;
        if (keyCode == 82 && c45982Iu != null) {
            Interpolator interpolator = C45982Iu.A09;
        }
        return super.dispatchKeyEvent(keyEvent);
    }

    @Override // android.app.Activity
    public final <T extends View> T findViewById(int i) {
        C2FA c2fa = (C2FA) A0A();
        C2FA.A0C(c2fa);
        return (T) c2fa.A0A.findViewById(i);
    }

    @Override // android.app.Activity
    public final MenuInflater getMenuInflater() {
        C2FA c2fa = (C2FA) A0A();
        MenuInflater menuInflater = c2fa.A07;
        if (menuInflater != null) {
            return menuInflater;
        }
        C2FA.A0D(c2fa);
        if (c2fa.A0J != null) {
            new TypedValue();
            throw AnonymousClass000.A0a("getTheme");
        }
        C2JD c2jd = new C2JD(c2fa.A0h);
        c2fa.A07 = c2jd;
        return c2jd;
    }

    @Override // android.view.ContextThemeWrapper, android.content.ContextWrapper, android.content.Context
    public final Resources getResources() {
        return super.getResources();
    }

    @Override // android.app.Activity
    public final void invalidateOptionsMenu() {
        A0A().A0J();
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity, android.content.ComponentCallbacks
    public void onConfigurationChanged(Configuration configuration) throws PackageManager.NameNotFoundException {
        super.onConfigurationChanged(configuration);
        C2FA c2fa = (C2FA) A0A();
        if (c2fa.A0V && c2fa.A0b) {
            C2FA.A0D(c2fa);
        }
        C2J0 c2j0A00 = C2J0.A00();
        Context context = c2fa.A0h;
        synchronized (c2j0A00) {
            C2F9 c2f9 = c2j0A00.A00;
            synchronized (c2f9) {
                C45712Hm<WeakReference<Drawable.ConstantState>> c45712Hm = c2f9.A04.get(context);
                if (c45712Hm != null) {
                    int i = c45712Hm.A00;
                    Object[] objArr = c45712Hm.A03;
                    for (int i2 = 0; i2 < i; i2++) {
                        objArr[i2] = null;
                    }
                    c45712Hm.A00 = 0;
                    c45712Hm.A01 = false;
                }
            }
        }
        c2fa.A04 = new Configuration(context.getResources().getConfiguration());
        C2FA.A0F(c2fa, false, false);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public final void onContentChanged() {
    }

    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity
    public void onDestroy() {
        super.onDestroy();
        A0A().A0H();
    }

    @Override // android.app.Activity, android.view.KeyEvent.Callback
    public final boolean onKeyDown(int i, KeyEvent keyEvent) {
        return super.onKeyDown(i, keyEvent);
    }

    @Override // androidx.fragment.app.FragmentActivity, androidx.activity.ComponentActivity, android.app.Activity, android.view.Window.Callback
    public final boolean onMenuItemSelected(int i, MenuItem menuItem) {
        if (super.onMenuItemSelected(i, menuItem)) {
            return true;
        }
        C2FA c2fa = (C2FA) A0A();
        C2FA.A0D(c2fa);
        C45982Iu c45982Iu = c2fa.A0J;
        if (menuItem.getItemId() != 16908332 || c45982Iu == null) {
            return false;
        }
        throw AnonymousClass000.A0a("getDisplayOptions");
    }

    @Override // android.app.Activity
    public final void onPostCreate(Bundle bundle) {
        super.onPostCreate(bundle);
        C2FA.A0C((C2FA) A0A());
    }

    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity
    public final void onPostResume() {
        super.onPostResume();
        C2FA.A0D((C2FA) A0A());
    }

    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity
    public final void onStart() throws PackageManager.NameNotFoundException {
        super.onStart();
        C2FA.A0F((C2FA) A0A(), true, false);
    }

    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity
    public void onStop() {
        super.onStop();
        C2FA.A0D((C2FA) A0A());
    }

    @Override // android.app.Activity
    public final void onTitleChanged(CharSequence charSequence, int i) {
        super.onTitleChanged(charSequence, i);
        A0A().A0L(charSequence);
    }

    @Override // android.app.Activity
    public final void openOptionsMenu() {
        C2FA c2fa = (C2FA) A0A();
        C2FA.A0D(c2fa);
        C45982Iu c45982Iu = c2fa.A0J;
        if (getWindow().hasFeature(0)) {
            if (c45982Iu != null) {
                Interpolator interpolator = C45982Iu.A09;
            }
            super.openOptionsMenu();
        }
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    public final void setContentView(View view, ViewGroup.LayoutParams layoutParams) {
        A09();
        C2FA c2fa = (C2FA) A0A();
        ViewGroup viewGroupA0M = AnonymousClass000.A0M(c2fa);
        viewGroupA0M.removeAllViews();
        viewGroupA0M.addView(view, layoutParams);
        C2G9.A00(c2fa);
    }

    @Override // android.app.Activity, android.view.ContextThemeWrapper, android.content.ContextWrapper, android.content.Context
    public final void setTheme(int i) {
        super.setTheme(i);
        ((C2FA) A0A()).A03 = i;
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    public final void setContentView(View view) {
        A09();
        C2FA c2fa = (C2FA) A0A();
        ViewGroup viewGroupA0M = AnonymousClass000.A0M(c2fa);
        viewGroupA0M.removeAllViews();
        viewGroupA0M.addView(view);
        C2G9.A00(c2fa);
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    public final void setContentView(int i) {
        A09();
        C2FA c2fa = (C2FA) A0A();
        ViewGroup viewGroupA0M = AnonymousClass000.A0M(c2fa);
        viewGroupA0M.removeAllViews();
        LayoutInflater.from(c2fa.A0h).inflate(i, viewGroupA0M);
        C2G9.A00(c2fa);
    }
}
