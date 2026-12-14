package androidx.appcompat.app;

import android.app.Activity;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.content.res.Configuration;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.os.Bundle;
import android.util.Log;
import android.view.KeyEvent;
import android.view.LayoutInflater;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import android.view.Window;
import androidx.annotation.CallSuper;
import androidx.annotation.ContentView;
import androidx.annotation.IdRes;
import androidx.annotation.LayoutRes;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.StyleRes;
import androidx.appcompat.app.AppCompatActivity;
import androidx.appcompat.widget.ActionMenuView;
import androidx.appcompat.widget.Toolbar;
import androidx.fragment.app.FragmentActivity;
import com.oculus.socialplatform.R;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import kotlin.AnonymousClass001;
import kotlin.C01l;
import kotlin.C03K;
import kotlin.C03V;
import kotlin.C04Q;
import kotlin.C05H;
import kotlin.C05I;
import kotlin.C0GX;
import kotlin.C16764Vd;
import kotlin.C16854Vo;
import kotlin.C47H;
import kotlin.C47R;
import kotlin.C49H;
import kotlin.C4V9;
import kotlin.C4VE;
import kotlin.C4VF;
import kotlin.C4VL;
import kotlin.C4VT;
import kotlin.C4VX;
import kotlin.C4Va;
import kotlin.C4W8;
import kotlin.C4X3;
import kotlin.C4XZ;
import kotlin.InterfaceC11612pn;

/* loaded from: classes2.dex */
public class AppCompatActivity extends FragmentActivity implements C4XZ, C05H {
    public static final String DELEGATE_TAG = "androidx:appcompat";
    public C4VF mDelegate;
    public Resources mResources;

    public void onNightModeChanged(int i) {
    }

    public void onPrepareSupportNavigateUpTaskStack(@NonNull C05I c05i) {
    }

    @CallSuper
    public void onSupportActionModeFinished(@NonNull C4W8 c4w8) {
    }

    @CallSuper
    public void onSupportActionModeStarted(@NonNull C4W8 c4w8) {
    }

    @Deprecated
    public void onSupportContentChanged() {
    }

    @Nullable
    public C4W8 onWindowStartingSupportActionMode(@NonNull C4X3 c4x3) {
        return null;
    }

    @Deprecated
    public void setSupportProgress(int i) {
    }

    @Deprecated
    public void setSupportProgressBarIndeterminate(boolean z) {
    }

    @Deprecated
    public void setSupportProgressBarIndeterminateVisibility(boolean z) {
    }

    @Deprecated
    public void setSupportProgressBarVisibility(boolean z) {
    }

    private void initDelegate() {
        this.mSavedStateRegistryController.A00.A02(new C0GX() { // from class: X.4Wr
            @Override // kotlin.C0GX
            @NonNull
            public final Bundle A8I() {
                Bundle A00 = AnonymousClass002.A00();
                AppCompatActivity.this.getDelegate();
                return A00;
            }
        }, DELEGATE_TAG);
        addOnContextAvailableListener(new C01l() { // from class: X.4VI
            @Override // kotlin.C01l
            public final void A64(@NonNull Context context) {
                AppCompatActivity appCompatActivity = AppCompatActivity.this;
                C4VF delegate = appCompatActivity.getDelegate();
                C4V9 c4v9 = (C4V9) delegate;
                LayoutInflater from = LayoutInflater.from(c4v9.A0i);
                if (from.getFactory() == null) {
                    from.setFactory2(c4v9);
                } else {
                    from.getFactory2();
                }
                appCompatActivity.mSavedStateRegistryController.A00.A00(AppCompatActivity.DELEGATE_TAG);
                delegate.A0G();
            }
        });
    }

    private boolean performMenuItemShortcut(KeyEvent keyEvent) {
        return false;
    }

    @NonNull
    public C4VF getDelegate() {
        C4VF c4vf = this.mDelegate;
        if (c4vf != null) {
            return c4vf;
        }
        C4V9 c4v9 = new C4V9(this, null, this, this);
        this.mDelegate = c4v9;
        return c4v9;
    }

    @Override // android.view.ContextThemeWrapper, android.content.ContextWrapper, android.content.Context
    public Resources getResources() {
        Resources resources = this.mResources;
        return resources == null ? super.getResources() : resources;
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public void onContentChanged() {
    }

    public void onCreateSupportNavigateUpTaskStack(@NonNull C05I c05i) {
        Intent A00;
        if ((!(this instanceof C05H) || (A00 = A00(this)) == null) && (A00 = A00(this)) == null) {
        } else {
            throw AnonymousClass001.A0O(A00.getComponent() == null ? "getPackageManager" : "size");
        }
    }

    @ContentView
    public AppCompatActivity(@LayoutRes int i) {
        super(i);
        initDelegate();
    }

    @Nullable
    public static Intent A00(@NonNull Activity activity) {
        Intent parentActivityIntent = activity.getParentActivityIntent();
        if (parentActivityIntent == null) {
            try {
                String A00 = C04Q.A00(activity.getComponentName(), activity);
                parentActivityIntent = null;
                if (A00 != null) {
                    ComponentName componentName = new ComponentName(activity, A00);
                    try {
                        return C04Q.A00(componentName, activity) == null ? Intent.makeMainActivity(componentName) : new Intent().setComponent(componentName);
                    } catch (PackageManager.NameNotFoundException unused) {
                        Log.e("NavUtils", C03K.A0C("getParentActivityIntent: bad parentActivityName '", A00, "' in manifest"));
                        return null;
                    }
                }
            } catch (PackageManager.NameNotFoundException e) {
                throw new IllegalArgumentException(e);
            }
        }
        return parentActivityIntent;
    }

    @Nullable
    public static Intent A01(@NonNull ComponentName componentName, @NonNull Context context) throws PackageManager.NameNotFoundException {
        String A00 = C04Q.A00(componentName, context);
        if (A00 == null) {
            return null;
        }
        ComponentName componentName2 = new ComponentName(componentName.getPackageName(), A00);
        return C04Q.A00(componentName2, context) == null ? Intent.makeMainActivity(componentName2) : new Intent().setComponent(componentName2);
    }

    private void initViewTreeOwners() {
        getWindow().getDecorView().setTag(R.id.view_tree_lifecycle_owner, this);
        getWindow().getDecorView().setTag(R.id.view_tree_view_model_store_owner, this);
        getWindow().getDecorView().setTag(R.id.view_tree_saved_state_registry_owner, this);
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    public void addContentView(View view, ViewGroup.LayoutParams layoutParams) {
        initViewTreeOwners();
        C4V9 c4v9 = (C4V9) getDelegate();
        C4V9.A06(c4v9);
        ((ViewGroup) c4v9.A07.findViewById(android.R.id.content)).addView(view, layoutParams);
        ((C4VE) c4v9.A0C).A00.onContentChanged();
    }

    @Override // android.app.Activity, android.view.ContextThemeWrapper, android.content.ContextWrapper
    public void attachBaseContext(Context context) {
        super.attachBaseContext(getDelegate().A0D(context));
    }

    @Override // android.app.Activity
    public void closeOptionsMenu() {
        ActionMenuView actionMenuView;
        C4VT c4vt;
        C4VL supportActionBar = getSupportActionBar();
        if (getWindow().hasFeature(0)) {
            if (supportActionBar == null || !(supportActionBar instanceof C16764Vd) || (actionMenuView = ((C4Va) ((C16764Vd) supportActionBar).A02).A09.A09) == null || (c4vt = actionMenuView.A04) == null || !c4vt.A01()) {
                super.closeOptionsMenu();
            }
        }
    }

    @Override // androidx.core.app.ComponentActivity, android.app.Activity, android.view.Window.Callback
    public boolean dispatchKeyEvent(KeyEvent keyEvent) {
        ActionMenuView actionMenuView;
        C4VT c4vt;
        int keyCode = keyEvent.getKeyCode();
        C4VL supportActionBar = getSupportActionBar();
        if (keyCode != 82 || supportActionBar == null || !(supportActionBar instanceof C16764Vd)) {
            return super.dispatchKeyEvent(keyEvent);
        }
        if (keyEvent.getAction() != 1 || (actionMenuView = ((C4Va) ((C16764Vd) supportActionBar).A02).A09.A09) == null || (c4vt = actionMenuView.A04) == null) {
            return true;
        }
        c4vt.A02();
        return true;
    }

    @Override // android.app.Activity
    public <T extends View> T findViewById(@IdRes int i) {
        C4V9 c4v9 = (C4V9) getDelegate();
        C4V9.A06(c4v9);
        return (T) c4v9.A08.findViewById(i);
    }

    @Nullable
    public InterfaceC11612pn getDrawerToggleDelegate() {
        final C4V9 c4v9 = (C4V9) getDelegate();
        return new InterfaceC11612pn() { // from class: X.4XP
        };
    }

    @Override // android.app.Activity
    @NonNull
    public MenuInflater getMenuInflater() {
        C4V9 c4v9 = (C4V9) getDelegate();
        MenuInflater menuInflater = c4v9.A05;
        if (menuInflater != null) {
            return menuInflater;
        }
        C4V9.A08(c4v9);
        C4VL c4vl = c4v9.A0B;
        C49H c49h = new C49H(c4vl != null ? c4vl.A02() : c4v9.A0i);
        c4v9.A05 = c49h;
        return c49h;
    }

    @Nullable
    public C4VL getSupportActionBar() {
        C4V9 c4v9 = (C4V9) getDelegate();
        C4V9.A08(c4v9);
        return c4v9.A0B;
    }

    @Nullable
    public Intent getSupportParentActivityIntent() {
        return A00(this);
    }

    @Override // android.app.Activity
    public void invalidateOptionsMenu() {
        getDelegate().A0F();
    }

    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity, android.content.ComponentCallbacks
    public void onConfigurationChanged(@NonNull Configuration configuration) {
        super.onConfigurationChanged(configuration);
        if (this.mResources != null) {
            this.mResources.updateConfiguration(configuration, super.getResources().getDisplayMetrics());
        }
        C4V9 c4v9 = (C4V9) getDelegate();
        if (c4v9.A0V && c4v9.A0d) {
            C4V9.A08(c4v9);
            C4VL c4vl = c4v9.A0B;
            if (c4vl != null && (c4vl instanceof C4VX)) {
                C4VX c4vx = (C4VX) c4vl;
                c4vx.A01.getResources().getBoolean(R.bool.abc_action_bar_embed_tabs);
                c4vx.A08.setTabContainer(null);
                ((C4Va) c4vx.A0B).A09.setCollapsible(false);
                c4vx.A0A.A05 = false;
            }
        }
        C47R A00 = C47R.A00();
        Context context = c4v9.A0i;
        synchronized (A00) {
            C47H c47h = A00.A00;
            synchronized (c47h) {
                C03V<WeakReference<Drawable.ConstantState>> c03v = c47h.A04.get(context);
                if (c03v != null) {
                    int i = c03v.A00;
                    Object[] objArr = c03v.A03;
                    for (int i2 = 0; i2 < i; i2++) {
                        objArr[i2] = null;
                    }
                    c03v.A00 = 0;
                    c03v.A01 = false;
                }
            }
        }
        C4V9.A0A(c4v9, false);
    }

    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity
    public void onDestroy() {
        super.onDestroy();
        getDelegate().A0H();
    }

    @Override // android.app.Activity, android.view.KeyEvent.Callback
    public boolean onKeyDown(int i, KeyEvent keyEvent) {
        return super.onKeyDown(i, keyEvent);
    }

    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity, android.view.Window.Callback
    public final boolean onMenuItemSelected(int i, @NonNull MenuItem menuItem) {
        if (super.onMenuItemSelected(i, menuItem)) {
            return true;
        }
        C4VL supportActionBar = getSupportActionBar();
        if (menuItem.getItemId() != 16908332 || supportActionBar == null) {
            return false;
        }
        if ((((C4Va) (supportActionBar instanceof C4VX ? ((C4VX) supportActionBar).A0B : ((C16764Vd) supportActionBar).A02)).A01 & 4) != 0) {
            return onSupportNavigateUp();
        }
        return false;
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean onMenuOpened(int i, Menu menu) {
        return super.onMenuOpened(i, menu);
    }

    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity, android.view.Window.Callback
    public void onPanelClosed(int i, @NonNull Menu menu) {
        super.onPanelClosed(i, menu);
    }

    @Override // android.app.Activity
    public void onPostCreate(@Nullable Bundle bundle) {
        super.onPostCreate(bundle);
        C4V9.A06((C4V9) getDelegate());
    }

    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity
    public void onPostResume() {
        super.onPostResume();
        C4V9 c4v9 = (C4V9) getDelegate();
        C4V9.A08(c4v9);
        C4VL c4vl = c4v9.A0B;
        if (c4vl == null || !(c4vl instanceof C4VX)) {
            return;
        }
        ((C4VX) c4vl).A0I = true;
    }

    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity
    public void onStart() {
        super.onStart();
        C4V9 c4v9 = (C4V9) getDelegate();
        c4v9.A0c = true;
        C4V9.A0A(c4v9, true);
    }

    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity
    public void onStop() {
        super.onStop();
        C4V9 c4v9 = (C4V9) getDelegate();
        c4v9.A0c = false;
        C4V9.A08(c4v9);
        C4VL c4vl = c4v9.A0B;
        if (c4vl == null || !(c4vl instanceof C4VX)) {
            return;
        }
        C4VX c4vx = (C4VX) c4vl;
        c4vx.A0I = false;
        C16854Vo c16854Vo = c4vx.A07;
        if (c16854Vo != null) {
            c16854Vo.A00();
        }
    }

    public boolean onSupportNavigateUp() {
        Intent A00;
        Intent A002 = A00(this);
        if (A002 == null) {
            return false;
        }
        if (!shouldUpRecreateTask(A002)) {
            navigateUpTo(A002);
            return true;
        }
        ArrayList A0m = AnonymousClass001.A0m();
        if (((this instanceof C05H) && (A00 = A00(this)) != null) || (A00 = A00(this)) != null) {
            ComponentName component = A00.getComponent();
            if (component == null) {
                component = A00.resolveActivity(getPackageManager());
            }
            int size = A0m.size();
            try {
                Intent A01 = A01(component, this);
                while (A01 != null) {
                    A0m.add(size, A01);
                    A01 = A01(A01.getComponent(), this);
                }
                A0m.add(A00);
            } catch (PackageManager.NameNotFoundException e) {
                Log.e("TaskStackBuilder", "Bad ComponentName while traversing activity parent metadata");
                throw new IllegalArgumentException(e);
            }
        }
        if (A0m.isEmpty()) {
            throw AnonymousClass001.A0N("No intents added to TaskStackBuilder; cannot startActivities");
        }
        Intent[] intentArr = (Intent[]) A0m.toArray(new Intent[A0m.size()]);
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

    @Override // android.app.Activity
    public void onTitleChanged(CharSequence charSequence, int i) {
        super.onTitleChanged(charSequence, i);
        getDelegate().A0J(charSequence);
    }

    @Override // android.app.Activity
    public void openOptionsMenu() {
        ActionMenuView actionMenuView;
        C4VT c4vt;
        C4VL supportActionBar = getSupportActionBar();
        if (getWindow().hasFeature(0)) {
            if (supportActionBar == null || !(supportActionBar instanceof C16764Vd) || (actionMenuView = ((C4Va) ((C16764Vd) supportActionBar).A02).A09.A09) == null || (c4vt = actionMenuView.A04) == null || !c4vt.A02()) {
                super.openOptionsMenu();
            }
        }
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    public void setContentView(View view, ViewGroup.LayoutParams layoutParams) {
        initViewTreeOwners();
        C4V9 c4v9 = (C4V9) getDelegate();
        C4V9.A06(c4v9);
        ViewGroup viewGroup = (ViewGroup) c4v9.A07.findViewById(android.R.id.content);
        viewGroup.removeAllViews();
        viewGroup.addView(view, layoutParams);
        ((C4VE) c4v9.A0C).A00.onContentChanged();
    }

    public void setSupportActionBar(@Nullable Toolbar toolbar) {
        Window window;
        Window.Callback callback;
        C4V9 c4v9 = (C4V9) getDelegate();
        Object obj = c4v9.A0k;
        boolean z = obj instanceof Activity;
        if (z) {
            C4V9.A08(c4v9);
            C4VL c4vl = c4v9.A0B;
            if (c4vl instanceof C4VX) {
                throw AnonymousClass001.A0N("This Activity already has an action bar supplied by the window decor. Do not request Window.FEATURE_SUPPORT_ACTION_BAR and set windowActionBar to false in your theme to use a Toolbar instead.");
            }
            c4v9.A05 = null;
            if (c4vl != null && (c4vl instanceof C16764Vd)) {
                C16764Vd c16764Vd = (C16764Vd) c4vl;
                ((C4Va) c16764Vd.A02).A09.removeCallbacks(c16764Vd.A06);
            }
            if (toolbar != null) {
                C16764Vd c16764Vd2 = new C16764Vd(c4v9.A0C, toolbar, z ? ((Activity) obj).getTitle() : c4v9.A0M);
                c4v9.A0B = c16764Vd2;
                window = c4v9.A08;
                callback = c16764Vd2.A01;
            } else {
                c4v9.A0B = null;
                window = c4v9.A08;
                callback = c4v9.A0C;
            }
            window.setCallback(callback);
            c4v9.A0F();
        }
    }

    @Override // android.app.Activity, android.view.ContextThemeWrapper, android.content.ContextWrapper, android.content.Context
    public void setTheme(@StyleRes int i) {
        super.setTheme(i);
        ((C4V9) getDelegate()).A02 = i;
    }

    @Nullable
    public C4W8 startSupportActionMode(@NonNull C4X3 c4x3) {
        return getDelegate().A0E(c4x3);
    }

    @Override // androidx.fragment.app.FragmentActivity
    public void supportInvalidateOptionsMenu() {
        getDelegate().A0F();
    }

    public void supportNavigateUpTo(@NonNull Intent intent) {
        navigateUpTo(intent);
    }

    public boolean supportRequestWindowFeature(int i) {
        C4V9 c4v9 = (C4V9) getDelegate();
        if (i == 8) {
            i = 108;
        } else if (i == 9) {
            i = 109;
        }
        if (c4v9.A0e && i == 108) {
            return false;
        }
        if (c4v9.A0V && i == 1) {
            c4v9.A0V = false;
        } else if (i != 1) {
            if (i == 2) {
                C4V9.A09(c4v9);
                c4v9.A0U = true;
                return true;
            }
            if (i == 5) {
                C4V9.A09(c4v9);
                c4v9.A0T = true;
                return true;
            }
            if (i == 10) {
                C4V9.A09(c4v9);
                c4v9.A0b = true;
                return true;
            }
            if (i == 108) {
                C4V9.A09(c4v9);
                c4v9.A0V = true;
                return true;
            }
            if (i != 109) {
                return c4v9.A08.requestFeature(i);
            }
            C4V9.A09(c4v9);
            c4v9.A0a = true;
            return true;
        }
        C4V9.A09(c4v9);
        c4v9.A0e = true;
        return true;
    }

    public boolean supportShouldUpRecreateTask(@NonNull Intent intent) {
        return shouldUpRecreateTask(intent);
    }

    public AppCompatActivity() {
        initDelegate();
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    public void setContentView(View view) {
        initViewTreeOwners();
        C4V9 c4v9 = (C4V9) getDelegate();
        C4V9.A06(c4v9);
        ViewGroup viewGroup = (ViewGroup) c4v9.A07.findViewById(android.R.id.content);
        viewGroup.removeAllViews();
        viewGroup.addView(view);
        ((C4VE) c4v9.A0C).A00.onContentChanged();
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    public void setContentView(@LayoutRes int i) {
        initViewTreeOwners();
        getDelegate().A0I(i);
    }
}
