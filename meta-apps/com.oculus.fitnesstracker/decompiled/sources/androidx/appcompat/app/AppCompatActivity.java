package androidx.appcompat.app;

import X.AbstractC09680pK;
import X.AbstractC10420qY;
import X.AbstractWindowCallbackC09660pF;
import X.AnonymousClass000;
import X.AnonymousClass030;
import X.C000200j;
import X.C01P;
import X.C01x;
import X.C03i;
import X.C08670nO;
import X.C08700nR;
import X.C09320oZ;
import X.C09500ov;
import X.C09580p5;
import X.C09650pE;
import X.C0Dm;
import X.C0p3;
import X.InterfaceC10520qi;
import android.app.Activity;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.content.res.Configuration;
import android.content.res.Resources;
import android.os.Bundle;
import android.util.Log;
import android.view.KeyEvent;
import android.view.LayoutInflater;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import androidx.appcompat.app.AppCompatActivity;
import androidx.fragment.app.FragmentActivity;
import com.oculus.fitnesstracker.R;
import java.util.ArrayList;

/* loaded from: classes2.dex */
public final class AppCompatActivity extends FragmentActivity implements InterfaceC10520qi, C03i {
    public AbstractC09680pK A00;

    public final AbstractC09680pK A0A() {
        AbstractC09680pK abstractC09680pK = this.A00;
        if (abstractC09680pK != null) {
            return abstractC09680pK;
        }
        C0p3 c0p3 = new C0p3(this, null, this, this);
        this.A00 = c0p3;
        return c0p3;
    }

    public AppCompatActivity() {
        this.A06.A00.A02(new C0Dm() { // from class: X.0qF
            @Override // X.C0Dm
            public final Bundle A7G() {
                Bundle A0G = C06920gn.A0G();
                AppCompatActivity.this.A0A();
                return A0G;
            }
        }, "androidx:appcompat");
        A08(new C01P() { // from class: X.0pY
            @Override // X.C01P
            public final void A5O(Context context) {
                AppCompatActivity appCompatActivity = AppCompatActivity.this;
                AbstractC09680pK A0A = appCompatActivity.A0A();
                C0p3 c0p3 = (C0p3) A0A;
                LayoutInflater from = LayoutInflater.from(c0p3.A0g);
                if (from.getFactory() == null) {
                    from.setFactory2(c0p3);
                } else {
                    from.getFactory2();
                }
                appCompatActivity.A06.A00.A00("androidx:appcompat");
                A0A.A0G();
            }
        });
    }

    public static Intent A03(Activity activity) {
        Intent parentActivityIntent = activity.getParentActivityIntent();
        if (parentActivityIntent == null) {
            try {
                String A00 = AnonymousClass030.A00(activity.getComponentName(), activity);
                parentActivityIntent = null;
                if (A00 != null) {
                    ComponentName componentName = new ComponentName(activity, A00);
                    try {
                        return AnonymousClass030.A00(componentName, activity) == null ? Intent.makeMainActivity(componentName) : new Intent().setComponent(componentName);
                    } catch (PackageManager.NameNotFoundException unused) {
                        Log.e("NavUtils", C000200j.A0H("getParentActivityIntent: bad parentActivityName '", A00, "' in manifest"));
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
        String A00 = AnonymousClass030.A00(componentName, context);
        if (A00 == null) {
            return null;
        }
        ComponentName componentName2 = new ComponentName(componentName.getPackageName(), A00);
        return AnonymousClass030.A00(componentName2, context) == null ? Intent.makeMainActivity(componentName2) : new Intent().setComponent(componentName2);
    }

    public static C0p3 A05(AppCompatActivity appCompatActivity) {
        return (C0p3) appCompatActivity.A0A();
    }

    private void A06() {
        getWindow().getDecorView().setTag(R.id.view_tree_lifecycle_owner, this);
        getWindow().getDecorView().setTag(R.id.view_tree_view_model_store_owner, this);
        getWindow().getDecorView().setTag(R.id.view_tree_saved_state_registry_owner, this);
    }

    @Override // androidx.fragment.app.FragmentActivity
    public final void A09() {
        A0A().A0F();
    }

    @Override // android.app.Activity
    public final void addContentView(View view, ViewGroup.LayoutParams layoutParams) {
        A06();
        C0p3 A05 = A05(this);
        C0p3.A06(A05);
        ((ViewGroup) A05.A07.findViewById(android.R.id.content)).addView(view, layoutParams);
        ((AbstractWindowCallbackC09660pF) A05.A0C).A00.onContentChanged();
    }

    @Override // android.app.Activity, android.view.ContextThemeWrapper, android.content.ContextWrapper
    public final void attachBaseContext(Context context) {
        super.attachBaseContext(A0A().A0E(context));
    }

    @Override // android.app.Activity
    public final void closeOptionsMenu() {
        C0p3.A08(A05(this));
        if (getWindow().hasFeature(0)) {
            super.closeOptionsMenu();
        }
    }

    @Override // androidx.core.app.ComponentActivity, android.app.Activity, android.view.Window.Callback
    public final boolean dispatchKeyEvent(KeyEvent keyEvent) {
        keyEvent.getKeyCode();
        C0p3.A08(A05(this));
        return super.dispatchKeyEvent(keyEvent);
    }

    @Override // android.app.Activity
    public final View findViewById(int i) {
        C0p3 A05 = A05(this);
        C0p3.A06(A05);
        return A05.A08.findViewById(i);
    }

    @Override // android.app.Activity
    public final MenuInflater getMenuInflater() {
        C0p3 A05 = A05(this);
        MenuInflater menuInflater = A05.A05;
        if (menuInflater != null) {
            return menuInflater;
        }
        C0p3.A08(A05);
        AbstractC10420qY abstractC10420qY = A05.A0B;
        C09320oZ c09320oZ = new C09320oZ(abstractC10420qY != null ? abstractC10420qY.A02() : A05.A0g);
        A05.A05 = c09320oZ;
        return c09320oZ;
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
        C0p3 A05 = A05(this);
        if (A05.A0T && A05.A0b) {
            C0p3.A08(A05);
            AbstractC10420qY abstractC10420qY = A05.A0B;
            if (abstractC10420qY != null) {
                C09580p5 c09580p5 = (C09580p5) abstractC10420qY;
                c09580p5.A01.getResources().getBoolean(R.bool.abc_action_bar_embed_tabs);
                c09580p5.A08.setTabContainer(null);
                ((C09500ov) c09580p5.A0B).A09.setCollapsible(false);
                c09580p5.A0A.A05 = false;
            }
        }
        C08700nR A00 = C08700nR.A00();
        Context context = A05.A0g;
        synchronized (A00) {
            C08670nO c08670nO = A00.A00;
            synchronized (c08670nO) {
                C01x c01x = (C01x) c08670nO.A04.get(context);
                if (c01x != null) {
                    int i = c01x.A00;
                    Object[] objArr = c01x.A03;
                    for (int i2 = 0; i2 < i; i2++) {
                        objArr[i2] = null;
                    }
                    c01x.A00 = 0;
                    c01x.A01 = false;
                }
            }
        }
        C0p3.A0B(A05, false);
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
        C0p3 A05 = A05(this);
        C0p3.A08(A05);
        AbstractC10420qY abstractC10420qY = A05.A0B;
        if (menuItem.getItemId() != 16908332 || abstractC10420qY == null || (((C09500ov) ((C09580p5) abstractC10420qY).A0B).A01 & 4) == 0 || (A03 = A03(this)) == null) {
            return false;
        }
        if (!shouldUpRecreateTask(A03)) {
            navigateUpTo(A03);
            return true;
        }
        ArrayList A0i = AnonymousClass000.A0i();
        if (((this instanceof C03i) && (A032 = A03(this)) != null) || (A032 = A03(this)) != null) {
            ComponentName component = A032.getComponent();
            if (component == null) {
                component = A032.resolveActivity(getPackageManager());
            }
            int size = A0i.size();
            try {
                Intent A04 = A04(component, this);
                while (A04 != null) {
                    A0i.add(size, A04);
                    A04 = A04(A04.getComponent(), this);
                }
                A0i.add(A032);
            } catch (PackageManager.NameNotFoundException e) {
                Log.e("TaskStackBuilder", "Bad ComponentName while traversing activity parent metadata");
                throw new IllegalArgumentException(e);
            }
        }
        if (A0i.isEmpty()) {
            throw AnonymousClass000.A0G("No intents added to TaskStackBuilder; cannot startActivities");
        }
        Intent[] intentArr = (Intent[]) A0i.toArray(new Intent[A0i.size()]);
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
        C0p3.A06(A05(this));
    }

    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity
    public final void onPostResume() {
        super.onPostResume();
        C0p3 A05 = A05(this);
        C0p3.A08(A05);
        AbstractC10420qY abstractC10420qY = A05.A0B;
        if (abstractC10420qY != null) {
            ((C09580p5) abstractC10420qY).A0I = true;
        }
    }

    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity
    public final void onStart() {
        super.onStart();
        C0p3 A05 = A05(this);
        A05.A0a = true;
        C0p3.A0B(A05, true);
    }

    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity
    public final void onStop() {
        super.onStop();
        C0p3 A05 = A05(this);
        A05.A0a = false;
        C0p3.A08(A05);
        AbstractC10420qY abstractC10420qY = A05.A0B;
        if (abstractC10420qY != null) {
            C09580p5 c09580p5 = (C09580p5) abstractC10420qY;
            c09580p5.A0I = false;
            C09650pE c09650pE = c09580p5.A07;
            if (c09650pE != null) {
                c09650pE.A00();
            }
        }
    }

    @Override // android.app.Activity
    public final void onTitleChanged(CharSequence charSequence, int i) {
        super.onTitleChanged(charSequence, i);
        C0p3 A05 = A05(this);
        A05.A0M = charSequence;
        C0p3.A0A(A05, charSequence);
    }

    @Override // android.app.Activity
    public final void openOptionsMenu() {
        C0p3.A08(A05(this));
        if (getWindow().hasFeature(0)) {
            super.openOptionsMenu();
        }
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    public void setContentView(View view) {
        A06();
        C0p3 A05 = A05(this);
        C0p3.A06(A05);
        ViewGroup viewGroup = (ViewGroup) A05.A07.findViewById(android.R.id.content);
        viewGroup.removeAllViews();
        viewGroup.addView(view);
        ((AbstractWindowCallbackC09660pF) A05.A0C).A00.onContentChanged();
    }

    @Override // android.app.Activity, android.view.ContextThemeWrapper, android.content.ContextWrapper, android.content.Context
    public final void setTheme(int i) {
        super.setTheme(i);
        A05(this).A02 = i;
    }

    @Override // android.app.Activity
    public final void setContentView(View view, ViewGroup.LayoutParams layoutParams) {
        A06();
        C0p3 A05 = A05(this);
        C0p3.A06(A05);
        ViewGroup viewGroup = (ViewGroup) A05.A07.findViewById(android.R.id.content);
        viewGroup.removeAllViews();
        viewGroup.addView(view, layoutParams);
        ((AbstractWindowCallbackC09660pF) A05.A0C).A00.onContentChanged();
    }

    @Override // android.app.Activity
    public final void setContentView(int i) {
        A06();
        A0A().A0I(i);
    }
}
