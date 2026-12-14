package androidx.appcompat.app;

import X.AbstractC15191Iy;
import X.AbstractWindowCallbackC14911Hp;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C002902a;
import X.C01F;
import X.C01r;
import X.C02940Rv;
import X.C03E;
import X.C0D0;
import X.C0S9;
import X.C0SB;
import X.C14571Gb;
import X.C14791Hb;
import X.C14951Hz;
import X.C1FP;
import X.C1GM;
import X.C1GO;
import X.C1HP;
import X.C1HZ;
import X.C1Hx;
import X.C1J8;
import android.app.Activity;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.content.res.Configuration;
import android.content.res.Resources;
import android.os.Bundle;
import android.os.LocaleList;
import android.util.Log;
import android.view.ContextThemeWrapper;
import android.view.KeyEvent;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import androidx.appcompat.app.AppCompatActivity;
import androidx.fragment.app.FragmentActivity;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.assistant.R;
import java.util.ArrayList;

/* loaded from: classes2.dex */
public final class AppCompatActivity extends FragmentActivity implements C1J8, C03E {
    public C1Hx A00;

    public final C1Hx A0A() {
        C1Hx c1Hx = this.A00;
        if (c1Hx != null) {
            return c1Hx;
        }
        C1HP c1hp = new C1HP(this, null, this, this);
        this.A00 = c1hp;
        return c1hp;
    }

    public AppCompatActivity() {
        this.A05.A01.A01(new C0D0() { // from class: X.1Ij
            @Override // X.C0D0
            public final Bundle A5s() {
                Bundle A0C = C0S9.A0C();
                AppCompatActivity.this.A0A();
                return A0C;
            }
        }, "androidx:appcompat");
        A08(new C01F() { // from class: X.1IL
            @Override // X.C01F
            public final void A4J(Context context) {
                AppCompatActivity appCompatActivity = AppCompatActivity.this;
                C1Hx A0A = appCompatActivity.A0A();
                A0A.A0E();
                appCompatActivity.A05.A01.A00("androidx:appcompat");
                A0A.A0G();
            }
        });
    }

    public static Intent A03(Activity activity) {
        Intent parentActivityIntent = activity.getParentActivityIntent();
        if (parentActivityIntent == null) {
            try {
                String A00 = C002902a.A00(activity.getComponentName(), activity);
                parentActivityIntent = null;
                if (A00 != null) {
                    ComponentName componentName = new ComponentName(activity, A00);
                    try {
                        return C002902a.A00(componentName, activity) == null ? Intent.makeMainActivity(componentName) : C0SB.A00().setComponent(componentName);
                    } catch (PackageManager.NameNotFoundException unused) {
                        Log.e("NavUtils", AnonymousClass002.A07("getParentActivityIntent: bad parentActivityName '", A00, "' in manifest"));
                        return null;
                    }
                }
            } catch (PackageManager.NameNotFoundException e) {
                throw new IllegalArgumentException(e);
            }
        }
        return parentActivityIntent;
    }

    public static Intent A04(ComponentName componentName, Context context) {
        String A00 = C002902a.A00(componentName, context);
        if (A00 == null) {
            return null;
        }
        ComponentName componentName2 = new ComponentName(componentName.getPackageName(), A00);
        return C002902a.A00(componentName2, context) == null ? Intent.makeMainActivity(componentName2) : C0SB.A00().setComponent(componentName2);
    }

    public static C1HP A05(AppCompatActivity appCompatActivity) {
        return (C1HP) appCompatActivity.A0A();
    }

    private void A06() {
        getWindow().getDecorView().setTag(R.id.view_tree_lifecycle_owner, this);
        getWindow().getDecorView().setTag(R.id.view_tree_view_model_store_owner, this);
        View decorView = getWindow().getDecorView();
        C02940Rv.A07(decorView, 0);
        decorView.setTag(R.id.view_tree_saved_state_registry_owner, this);
    }

    @Override // androidx.fragment.app.FragmentActivity
    public final void A09() {
        A0A().A0F();
    }

    @Override // android.app.Activity
    public final void addContentView(View view, ViewGroup.LayoutParams layoutParams) {
        A06();
        C1HP A05 = A05(this);
        C1HP.A06(A05);
        ((ViewGroup) A05.A07.findViewById(android.R.id.content)).addView(view, layoutParams);
        ((AbstractWindowCallbackC14911Hp) A05.A0C).A00.onContentChanged();
    }

    @Override // android.app.Activity, android.view.ContextThemeWrapper, android.content.ContextWrapper
    public final void attachBaseContext(Context context) {
        C1HP c1hp = (C1HP) A0A();
        c1hp.A0Q = true;
        int i = c1hp.A01;
        if (i == -100) {
            i = -100;
        }
        int A00 = C1HP.A00(context, c1hp, i);
        Configuration configuration = null;
        if (context instanceof ContextThemeWrapper) {
            try {
                ((ContextThemeWrapper) context).applyOverrideConfiguration(C1HP.A01(context, null, A00));
            } catch (IllegalStateException unused) {
            }
            super.attachBaseContext(context);
        }
        if (context instanceof C1FP) {
            try {
                ((C1FP) context).A01(C1HP.A01(context, null, A00));
            } catch (IllegalStateException unused2) {
            }
            super.attachBaseContext(context);
        }
        if (C1HP.A0k) {
            Configuration configuration2 = new Configuration();
            configuration2.uiMode = -1;
            configuration2.fontScale = RecyclerView.DECELERATION_RATE;
            Configuration A0A = C0S9.A0A(context.createConfigurationContext(configuration2));
            Configuration A0A2 = C0S9.A0A(context);
            A0A.uiMode = A0A2.uiMode;
            if (!A0A.equals(A0A2)) {
                configuration = new Configuration();
                configuration.fontScale = RecyclerView.DECELERATION_RATE;
                if (A0A.diff(A0A2) != 0) {
                    float f = A0A.fontScale;
                    float f2 = A0A2.fontScale;
                    if (f != f2) {
                        configuration.fontScale = f2;
                    }
                    int i2 = A0A.mcc;
                    int i3 = A0A2.mcc;
                    if (i2 != i3) {
                        configuration.mcc = i3;
                    }
                    int i4 = A0A.mnc;
                    int i5 = A0A2.mnc;
                    if (i4 != i5) {
                        configuration.mnc = i5;
                    }
                    LocaleList locales = A0A.getLocales();
                    LocaleList locales2 = A0A2.getLocales();
                    if (!locales.equals(locales2)) {
                        configuration.setLocales(locales2);
                        configuration.locale = A0A2.locale;
                    }
                    int i6 = A0A.touchscreen;
                    int i7 = A0A2.touchscreen;
                    if (i6 != i7) {
                        configuration.touchscreen = i7;
                    }
                    int i8 = A0A.keyboard;
                    int i9 = A0A2.keyboard;
                    if (i8 != i9) {
                        configuration.keyboard = i9;
                    }
                    int i10 = A0A.keyboardHidden;
                    int i11 = A0A2.keyboardHidden;
                    if (i10 != i11) {
                        configuration.keyboardHidden = i11;
                    }
                    int i12 = A0A.navigation;
                    int i13 = A0A2.navigation;
                    if (i12 != i13) {
                        configuration.navigation = i13;
                    }
                    int i14 = A0A.navigationHidden;
                    int i15 = A0A2.navigationHidden;
                    if (i14 != i15) {
                        configuration.navigationHidden = i15;
                    }
                    int i16 = A0A.orientation;
                    int i17 = A0A2.orientation;
                    if (i16 != i17) {
                        configuration.orientation = i17;
                    }
                    int i18 = A0A.screenLayout & 15;
                    int i19 = A0A2.screenLayout & 15;
                    if (i18 != i19) {
                        configuration.screenLayout |= i19;
                    }
                    int i20 = A0A.screenLayout & 192;
                    int i21 = A0A2.screenLayout & 192;
                    if (i20 != i21) {
                        configuration.screenLayout |= i21;
                    }
                    int i22 = A0A.screenLayout & 48;
                    int i23 = A0A2.screenLayout & 48;
                    if (i22 != i23) {
                        configuration.screenLayout |= i23;
                    }
                    int i24 = A0A.screenLayout & 768;
                    int i25 = A0A2.screenLayout & 768;
                    if (i24 != i25) {
                        configuration.screenLayout |= i25;
                    }
                    int i26 = A0A.colorMode & 3;
                    int i27 = A0A2.colorMode & 3;
                    if (i26 != i27) {
                        configuration.colorMode |= i27;
                    }
                    int i28 = A0A.colorMode & 12;
                    int i29 = A0A2.colorMode & 12;
                    if (i28 != i29) {
                        configuration.colorMode |= i29;
                    }
                    int i30 = A0A.uiMode & 15;
                    int i31 = A0A2.uiMode & 15;
                    if (i30 != i31) {
                        configuration.uiMode |= i31;
                    }
                    int i32 = A0A.uiMode & 48;
                    int i33 = A0A2.uiMode & 48;
                    if (i32 != i33) {
                        configuration.uiMode |= i33;
                    }
                    int i34 = A0A.screenWidthDp;
                    int i35 = A0A2.screenWidthDp;
                    if (i34 != i35) {
                        configuration.screenWidthDp = i35;
                    }
                    int i36 = A0A.screenHeightDp;
                    int i37 = A0A2.screenHeightDp;
                    if (i36 != i37) {
                        configuration.screenHeightDp = i37;
                    }
                    int i38 = A0A.smallestScreenWidthDp;
                    int i39 = A0A2.smallestScreenWidthDp;
                    if (i38 != i39) {
                        configuration.smallestScreenWidthDp = i39;
                    }
                    int i40 = A0A.densityDpi;
                    int i41 = A0A2.densityDpi;
                    if (i40 != i41) {
                        configuration.densityDpi = i41;
                    }
                }
            }
            Configuration A01 = C1HP.A01(context, configuration, A00);
            C1FP c1fp = new C1FP(context, R.style.Theme_AppCompat_Empty);
            c1fp.A01(A01);
            try {
                if (context.getTheme() != null) {
                    c1fp.getTheme().rebase();
                }
            } catch (NullPointerException unused3) {
            }
            context = c1fp;
        }
        super.attachBaseContext(context);
    }

    @Override // android.app.Activity
    public final void closeOptionsMenu() {
        C1HP.A08(A05(this));
        if (getWindow().hasFeature(0)) {
            super.closeOptionsMenu();
        }
    }

    @Override // androidx.core.app.ComponentActivity, android.app.Activity, android.view.Window.Callback
    public final boolean dispatchKeyEvent(KeyEvent keyEvent) {
        keyEvent.getKeyCode();
        C1HP.A08(A05(this));
        return super.dispatchKeyEvent(keyEvent);
    }

    @Override // android.app.Activity
    public final View findViewById(int i) {
        C1HP A05 = A05(this);
        C1HP.A06(A05);
        return A05.A08.findViewById(i);
    }

    @Override // android.app.Activity
    public final MenuInflater getMenuInflater() {
        C1HP A05 = A05(this);
        MenuInflater menuInflater = A05.A05;
        if (menuInflater != null) {
            return menuInflater;
        }
        C1HP.A08(A05);
        AbstractC15191Iy abstractC15191Iy = A05.A0B;
        C14571Gb c14571Gb = new C14571Gb(abstractC15191Iy != null ? abstractC15191Iy.A02() : A05.A0g);
        A05.A05 = c14571Gb;
        return c14571Gb;
    }

    @Override // android.view.ContextThemeWrapper, android.content.ContextWrapper, android.content.Context
    public final Resources getResources() {
        return super.getResources();
    }

    @Override // android.app.Activity
    public final void invalidateOptionsMenu() {
        A0A().A0F();
    }

    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity, android.content.ComponentCallbacks
    public final void onConfigurationChanged(Configuration configuration) {
        super.onConfigurationChanged(configuration);
        C1HP A05 = A05(this);
        if (A05.A0T && A05.A0b) {
            C1HP.A08(A05);
            AbstractC15191Iy abstractC15191Iy = A05.A0B;
            if (abstractC15191Iy != null) {
                C1HZ c1hz = (C1HZ) abstractC15191Iy;
                c1hz.A01.getResources().getBoolean(R.bool.abc_action_bar_embed_tabs);
                c1hz.A08.setTabContainer(null);
                ((C14791Hb) c1hz.A0B).A09.setCollapsible(false);
                c1hz.A0A.A05 = false;
            }
        }
        C1GM A00 = C1GM.A00();
        Context context = A05.A0g;
        synchronized (A00) {
            C1GO c1go = A00.A00;
            synchronized (c1go) {
                C01r c01r = (C01r) c1go.A04.get(context);
                if (c01r != null) {
                    c01r.A03();
                }
            }
        }
        C1HP.A0B(A05, false);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public final void onContentChanged() {
    }

    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity
    public final void onDestroy() {
        super.onDestroy();
        A0A().A0H();
    }

    @Override // android.app.Activity, android.view.KeyEvent.Callback
    public final boolean onKeyDown(int i, KeyEvent keyEvent) {
        return super.onKeyDown(i, keyEvent);
    }

    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity, android.view.Window.Callback
    public final boolean onMenuItemSelected(int i, MenuItem menuItem) {
        Intent A03;
        Intent A032;
        if (super.onMenuItemSelected(i, menuItem)) {
            return true;
        }
        C1HP A05 = A05(this);
        C1HP.A08(A05);
        AbstractC15191Iy abstractC15191Iy = A05.A0B;
        if (menuItem.getItemId() != 16908332 || abstractC15191Iy == null || (((C14791Hb) ((C1HZ) abstractC15191Iy).A0B).A01 & 4) == 0 || (A03 = A03(this)) == null) {
            return false;
        }
        if (!shouldUpRecreateTask(A03)) {
            navigateUpTo(A03);
            return true;
        }
        ArrayList A0R = AnonymousClass000.A0R();
        if (((this instanceof C03E) && (A032 = A03(this)) != null) || (A032 = A03(this)) != null) {
            ComponentName component = A032.getComponent();
            if (component == null) {
                component = A032.resolveActivity(getPackageManager());
            }
            int size = A0R.size();
            try {
                Intent A04 = A04(component, this);
                while (A04 != null) {
                    A0R.add(size, A04);
                    A04 = A04(A04.getComponent(), this);
                }
                A0R.add(A032);
            } catch (PackageManager.NameNotFoundException e) {
                Log.e("TaskStackBuilder", "Bad ComponentName while traversing activity parent metadata");
                throw new IllegalArgumentException(e);
            }
        }
        if (A0R.isEmpty()) {
            throw AnonymousClass000.A0A("No intents added to TaskStackBuilder; cannot startActivities");
        }
        Intent[] intentArr = (Intent[]) A0R.toArray(new Intent[A0R.size()]);
        intentArr[0] = new Intent(intentArr[0]).addFlags(268484608);
        startActivities(intentArr, null);
        try {
            finishAffinity();
            return true;
        } catch (IllegalStateException unused) {
            finish();
            return true;
        }
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public final boolean onMenuOpened(int i, Menu menu) {
        return super.onMenuOpened(i, menu);
    }

    @Override // android.app.Activity
    public final void onPostCreate(Bundle bundle) {
        super.onPostCreate(bundle);
        C1HP.A06(A05(this));
    }

    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity
    public final void onPostResume() {
        super.onPostResume();
        C1HP A05 = A05(this);
        C1HP.A08(A05);
        AbstractC15191Iy abstractC15191Iy = A05.A0B;
        if (abstractC15191Iy != null) {
            ((C1HZ) abstractC15191Iy).A0I = true;
        }
    }

    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity
    public final void onStart() {
        super.onStart();
        C1HP A05 = A05(this);
        A05.A0a = true;
        C1HP.A0B(A05, true);
    }

    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity
    public final void onStop() {
        super.onStop();
        C1HP A05 = A05(this);
        A05.A0a = false;
        C1HP.A08(A05);
        AbstractC15191Iy abstractC15191Iy = A05.A0B;
        if (abstractC15191Iy != null) {
            C1HZ c1hz = (C1HZ) abstractC15191Iy;
            c1hz.A0I = false;
            C14951Hz c14951Hz = c1hz.A07;
            if (c14951Hz != null) {
                c14951Hz.A00();
            }
        }
    }

    @Override // android.app.Activity
    public final void onTitleChanged(CharSequence charSequence, int i) {
        super.onTitleChanged(charSequence, i);
        C1HP A05 = A05(this);
        A05.A0M = charSequence;
        C1HP.A0A(A05, charSequence);
    }

    @Override // android.app.Activity
    public final void openOptionsMenu() {
        C1HP.A08(A05(this));
        if (getWindow().hasFeature(0)) {
            super.openOptionsMenu();
        }
    }

    @Override // android.app.Activity
    public final void setContentView(View view, ViewGroup.LayoutParams layoutParams) {
        A06();
        C1HP A05 = A05(this);
        C1HP.A06(A05);
        ViewGroup viewGroup = (ViewGroup) A05.A07.findViewById(android.R.id.content);
        viewGroup.removeAllViews();
        viewGroup.addView(view, layoutParams);
        ((AbstractWindowCallbackC14911Hp) A05.A0C).A00.onContentChanged();
    }

    @Override // android.app.Activity, android.view.ContextThemeWrapper, android.content.ContextWrapper, android.content.Context
    public final void setTheme(int i) {
        super.setTheme(i);
        A05(this).A02 = i;
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    public void setContentView(View view) {
        A06();
        C1HP A05 = A05(this);
        C1HP.A06(A05);
        ViewGroup viewGroup = (ViewGroup) A05.A07.findViewById(android.R.id.content);
        viewGroup.removeAllViews();
        viewGroup.addView(view);
        ((AbstractWindowCallbackC14911Hp) A05.A0C).A00.onContentChanged();
    }

    @Override // android.app.Activity
    public final void setContentView(int i) {
        A06();
        A0A().A0I(i);
    }
}
