package androidx.fragment.app;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.content.IntentSender;
import android.content.res.Configuration;
import android.os.Bundle;
import android.util.AttributeSet;
import android.view.Menu;
import android.view.MenuItem;
import android.view.View;
import androidx.activity.ComponentActivity;
import androidx.activity.result.IntentSenderRequest;
import androidx.annotation.CallSuper;
import androidx.annotation.ContentView;
import androidx.annotation.LayoutRes;
import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.util.Iterator;
import kotlin.AbstractC0052Ck;
import kotlin.AnonymousClass00;
import kotlin.C0053Cm;
import kotlin.C0096Kb;
import kotlin.C2g;
import kotlin.C3Z;
import kotlin.C4r;
import kotlin.C9k;
import kotlin.C9p;
import kotlin.D9;
import kotlin.EE;
import kotlin.EN;
import kotlin.EnumC0071Dw;
import kotlin.EnumC0072Dx;
import kotlin.KS;
import kotlin.Kr;
import kotlin.LH;
import kotlin.LI;
import kotlin.LJ;

/* loaded from: classes.dex */
public class FragmentActivity extends ComponentActivity {
    public static final String FRAGMENTS_TAG = "android:support:fragments";
    public boolean mCreated;
    public final C0096Kb mFragmentLifecycleRegistry;
    public final C0053Cm mFragments;
    public boolean mResumed;
    public boolean mStopped;

    @MainThread
    @Deprecated
    public void onAttachFragment(@NonNull Fragment fragment) {
    }

    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    @Deprecated
    public boolean onPrepareOptionsPanel(@Nullable View view, @NonNull Menu menu) {
        return super.onPreparePanel(0, view, menu);
    }

    public void startActivityFromFragment(@NonNull Fragment fragment, @SuppressLint({"UnknownNullness"}) Intent intent, int i, @Nullable Bundle bundle) {
        String A0G;
        if (i == -1) {
            startActivityForResult(intent, -1, bundle);
            return;
        }
        if (fragment.A0F != null) {
            Kr A03 = fragment.A03();
            if (A03.A02 != null) {
                A03.A0A.addLast(new FragmentManager$LaunchedFragmentInfo(fragment.A0Q, i));
                if (intent != null && bundle != null) {
                    intent.putExtra("androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE", bundle);
                }
                A03.A02.A01(null, intent);
                return;
            }
            LH<?> lh = A03.A07;
            if (i == -1) {
                lh.A01.startActivity(intent, bundle);
                return;
            }
            A0G = "Starting activity with a requestCode requires a FragmentActivity host";
        } else {
            A0G = AnonymousClass00.A0G(" not attached to Activity", AnonymousClass00.A0L(fragment, "Fragment "));
        }
        throw AnonymousClass00.A0A(A0G);
    }

    @Deprecated
    public final void validateRequestPermissionsRequestCode(int i) {
    }

    private void init() {
        this.mSavedStateRegistryController.A01.A02(new LJ(this), FRAGMENTS_TAG);
        addOnContextAvailableListener(new LI(this));
    }

    public static boolean markState(Kr kr, EnumC0072Dx enumC0072Dx) {
        Iterator<Fragment> it = kr.A0T.A03().iterator();
        boolean z = false;
        while (it.hasNext()) {
            Fragment A04 = AnonymousClass00.A04(it);
            if (A04 != null) {
                if (A04.A0F != null) {
                    z |= markState(A04.A0G, enumC0072Dx);
                }
                C9k c9k = A04.A0I;
                if (c9k != null) {
                    c9k.A00();
                    if (c9k.A00.A02.isAtLeast(EnumC0072Dx.STARTED)) {
                        C0096Kb c0096Kb = A04.A0I.A00;
                        C0096Kb.A03("setCurrentState");
                        C0096Kb.A02(enumC0072Dx, c0096Kb);
                        z = true;
                    }
                }
                if (A04.A0K.A02.isAtLeast(EnumC0072Dx.STARTED)) {
                    C0096Kb c0096Kb2 = A04.A0K;
                    C0096Kb.A03("setCurrentState");
                    C0096Kb.A02(enumC0072Dx, c0096Kb2);
                    z = true;
                }
            }
        }
        return z;
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public void onPanelClosed(int i, @NonNull Menu menu) {
        if (i == 0) {
            Kr A00 = AbstractC0052Ck.A00(this);
            if (A00.A00 >= 1) {
                Iterator A002 = D9.A00(A00);
                while (A002.hasNext()) {
                    Fragment A04 = AnonymousClass00.A04(A002);
                    if (A04 != null) {
                        A04.A0A(menu);
                    }
                }
            }
        }
        super.onPanelClosed(i, menu);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean onPreparePanel(int i, @Nullable View view, @NonNull Menu menu) {
        return i == 0 ? super.onPreparePanel(0, view, menu) | AbstractC0052Ck.A00(this).A0X(menu) : super.onPreparePanel(i, view, menu);
    }

    public void onResumeFragments() {
        this.mFragmentLifecycleRegistry.A06(EnumC0071Dw.ON_RESUME);
        Kr A00 = AbstractC0052Ck.A00(this);
        EE.A00(A00);
        Kr.A08(A00, 7);
    }

    public void setEnterSharedElementCallback(@Nullable C4r c4r) {
        setEnterSharedElementCallback(c4r != null ? new C3Z(c4r) : null);
    }

    public void setExitSharedElementCallback(@Nullable C4r c4r) {
        setExitSharedElementCallback(c4r != null ? new C3Z(c4r) : null);
    }

    @ContentView
    public FragmentActivity(@LayoutRes int i) {
        super(i);
        this.mFragments = new C0053Cm(new C9p(this));
        this.mFragmentLifecycleRegistry = new C0096Kb(this);
        this.mStopped = true;
        init();
    }

    @Nullable
    public final View dispatchFragmentsOnCreateView(@Nullable View view, @NonNull String str, @NonNull Context context, @NonNull AttributeSet attributeSet) {
        return AbstractC0052Ck.A00(this).A0Q.onCreateView(view, str, context, attributeSet);
    }

    @Override // android.app.Activity
    public void dump(@NonNull String str, @Nullable FileDescriptor fileDescriptor, @NonNull PrintWriter printWriter, @Nullable String[] strArr) {
        super.dump(str, fileDescriptor, printWriter, strArr);
        printWriter.print(str);
        printWriter.print("Local FragmentActivity ");
        AnonymousClass00.A0X(printWriter, System.identityHashCode(this));
        printWriter.println(" State:");
        printWriter.print(AnonymousClass00.A0G("  ", AnonymousClass00.A0M(str)));
        printWriter.print("mCreated=");
        printWriter.print(this.mCreated);
        printWriter.print(" mResumed=");
        printWriter.print(this.mResumed);
        printWriter.print(" mStopped=");
        printWriter.print(this.mStopped);
        if (getApplication() != null) {
            new KS(this, getViewModelStore());
        }
        AbstractC0052Ck.A00(this).A0V(str, fileDescriptor, printWriter, strArr);
    }

    @NonNull
    public Kr getSupportFragmentManager() {
        return AbstractC0052Ck.A00(this);
    }

    @NonNull
    @Deprecated
    public EN getSupportLoaderManager() {
        return new KS(this, getViewModelStore());
    }

    public void markFragmentsCreated() {
        while (markState(AbstractC0052Ck.A00(this), EnumC0072Dx.CREATED)) {
        }
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    @CallSuper
    public void onActivityResult(int i, int i2, @Nullable Intent intent) {
        AbstractC0052Ck.A00(this).A0M();
        super.onActivityResult(i, i2, intent);
    }

    @Override // android.app.Activity, android.content.ComponentCallbacks
    public void onConfigurationChanged(@NonNull Configuration configuration) {
        super.onConfigurationChanged(configuration);
        AbstractC0052Ck.A00(this).A0M();
        Iterator A00 = D9.A00(AbstractC0052Ck.A00(this));
        while (A00.hasNext()) {
            Fragment A04 = AnonymousClass00.A04(A00);
            if (A04 != null) {
                A04.A08(configuration);
            }
        }
    }

    @Override // androidx.activity.ComponentActivity, androidx.core.app.ComponentActivity, android.app.Activity
    public void onCreate(@Nullable Bundle bundle) {
        super.onCreate(bundle);
        this.mFragmentLifecycleRegistry.A06(EnumC0071Dw.ON_CREATE);
        Kr A00 = AbstractC0052Ck.A00(this);
        EE.A00(A00);
        Kr.A08(A00, 1);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean onCreatePanelMenu(int i, @NonNull Menu menu) {
        boolean onCreatePanelMenu = super.onCreatePanelMenu(i, menu);
        if (i != 0) {
            return onCreatePanelMenu;
        }
        C0053Cm c0053Cm = this.mFragments;
        return onCreatePanelMenu | c0053Cm.A00.A03.A0Y(menu, getMenuInflater());
    }

    @Override // android.app.Activity, android.view.LayoutInflater.Factory2
    @Nullable
    public View onCreateView(@Nullable View view, @NonNull String str, @NonNull Context context, @NonNull AttributeSet attributeSet) {
        View dispatchFragmentsOnCreateView = dispatchFragmentsOnCreateView(view, str, context, attributeSet);
        return dispatchFragmentsOnCreateView == null ? super.onCreateView(view, str, context, attributeSet) : dispatchFragmentsOnCreateView;
    }

    @Override // android.app.Activity
    public void onDestroy() {
        super.onDestroy();
        AbstractC0052Ck.A00(this).A0L();
        this.mFragmentLifecycleRegistry.A06(EnumC0071Dw.ON_DESTROY);
    }

    @Override // android.app.Activity, android.content.ComponentCallbacks
    public void onLowMemory() {
        super.onLowMemory();
        Iterator A00 = D9.A00(AbstractC0052Ck.A00(this));
        while (A00.hasNext()) {
            Fragment A04 = AnonymousClass00.A04(A00);
            if (A04 != null) {
                A04.A06();
            }
        }
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean onMenuItemSelected(int i, @NonNull MenuItem menuItem) {
        if (super.onMenuItemSelected(i, menuItem)) {
            return true;
        }
        if (i == 0) {
            Kr A00 = AbstractC0052Ck.A00(this);
            if (A00.A00 < 1) {
                return false;
            }
            Iterator A002 = D9.A00(A00);
            while (A002.hasNext()) {
                Fragment A04 = AnonymousClass00.A04(A002);
                if (A04 != null && A04.A0I(menuItem)) {
                    return true;
                }
            }
            return false;
        }
        if (i != 6) {
            return false;
        }
        Kr A003 = AbstractC0052Ck.A00(this);
        if (A003.A00 < 1) {
            return false;
        }
        Iterator A004 = D9.A00(A003);
        while (A004.hasNext()) {
            Fragment A042 = AnonymousClass00.A04(A004);
            if (A042 != null && A042.A0H(menuItem)) {
                return true;
            }
        }
        return false;
    }

    @Override // android.app.Activity
    @CallSuper
    public void onMultiWindowModeChanged(boolean z) {
        Iterator A00 = D9.A00(AbstractC0052Ck.A00(this));
        while (A00.hasNext()) {
            Fragment A04 = AnonymousClass00.A04(A00);
            if (A04 != null) {
                A04.A0C(z);
            }
        }
    }

    @Override // android.app.Activity
    @CallSuper
    public void onNewIntent(@SuppressLint({"UnknownNullness"}) Intent intent) {
        super.onNewIntent(intent);
        AbstractC0052Ck.A00(this).A0M();
    }

    @Override // android.app.Activity
    public void onPause() {
        super.onPause();
        this.mResumed = false;
        Kr.A08(AbstractC0052Ck.A00(this), 5);
        this.mFragmentLifecycleRegistry.A06(EnumC0071Dw.ON_PAUSE);
    }

    @Override // android.app.Activity
    @CallSuper
    public void onPictureInPictureModeChanged(boolean z) {
        Iterator A00 = D9.A00(AbstractC0052Ck.A00(this));
        while (A00.hasNext()) {
            Fragment A04 = AnonymousClass00.A04(A00);
            if (A04 != null) {
                A04.A0D(z);
            }
        }
    }

    @Override // android.app.Activity
    public void onPostResume() {
        super.onPostResume();
        onResumeFragments();
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    @CallSuper
    public void onRequestPermissionsResult(int i, @NonNull String[] strArr, @NonNull int[] iArr) {
        AbstractC0052Ck.A00(this).A0M();
        super.onRequestPermissionsResult(i, strArr, iArr);
    }

    @Override // android.app.Activity
    public void onResume() {
        super.onResume();
        this.mResumed = true;
        AbstractC0052Ck.A00(this).A0M();
        AbstractC0052Ck.A00(this).A0W(true);
    }

    @Override // android.app.Activity
    public void onStart() {
        super.onStart();
        this.mStopped = false;
        if (!this.mCreated) {
            this.mCreated = true;
            Kr A00 = AbstractC0052Ck.A00(this);
            EE.A00(A00);
            Kr.A08(A00, 4);
        }
        AbstractC0052Ck.A00(this).A0M();
        AbstractC0052Ck.A00(this).A0W(true);
        this.mFragmentLifecycleRegistry.A06(EnumC0071Dw.ON_START);
        Kr A002 = AbstractC0052Ck.A00(this);
        EE.A00(A002);
        Kr.A08(A002, 5);
    }

    @Override // android.app.Activity
    public void onStateNotSaved() {
        AbstractC0052Ck.A00(this).A0M();
    }

    @Override // android.app.Activity
    public void onStop() {
        super.onStop();
        this.mStopped = true;
        markFragmentsCreated();
        Kr A00 = AbstractC0052Ck.A00(this);
        A00.A0K = true;
        A00.A08.A01 = true;
        Kr.A08(A00, 4);
        this.mFragmentLifecycleRegistry.A06(EnumC0071Dw.ON_STOP);
    }

    public void supportFinishAfterTransition() {
        finishAfterTransition();
    }

    @Deprecated
    public void supportInvalidateOptionsMenu() {
        invalidateOptionsMenu();
    }

    public void supportPostponeEnterTransition() {
        postponeEnterTransition();
    }

    public void supportStartPostponedEnterTransition() {
        startPostponedEnterTransition();
    }

    @Deprecated
    public void startIntentSenderFromFragment(@NonNull Fragment fragment, @SuppressLint({"UnknownNullness"}) IntentSender intentSender, int i, @Nullable Intent intent, int i2, int i3, int i4, @Nullable Bundle bundle) throws IntentSender.SendIntentException {
        String A0G;
        Intent intent2 = intent;
        if (i == -1) {
            startIntentSenderForResult(intentSender, -1, intent2, i2, i3, i4, bundle);
            return;
        }
        if (fragment.A0F != null) {
            Kr A03 = fragment.A03();
            if (A03.A03 != null) {
                if (bundle != null) {
                    if (intent == null) {
                        intent2 = new Intent();
                        intent2.putExtra("androidx.fragment.extra.ACTIVITY_OPTIONS_BUNDLE", true);
                    }
                    intent2.putExtra("androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE", bundle);
                }
                IntentSenderRequest intentSenderRequest = new IntentSenderRequest(intent2, intentSender, i2, i3);
                A03.A0A.addLast(new FragmentManager$LaunchedFragmentInfo(fragment.A0Q, i));
                A03.A03.A01(null, intentSenderRequest);
                return;
            }
            LH<?> lh = A03.A07;
            if (i == -1) {
                lh.A00.startIntentSenderForResult(intentSender, -1, intent2, i2, i3, i4, bundle);
                return;
            }
            A0G = "Starting intent sender with a requestCode requires a FragmentActivity host";
        } else {
            StringBuilder A0M = AnonymousClass00.A0M("Fragment ");
            A0M.append(fragment);
            A0G = AnonymousClass00.A0G(" not attached to Activity", A0M);
        }
        throw AnonymousClass00.A0A(A0G);
    }

    public FragmentActivity() {
        this.mFragments = new C0053Cm(new C9p(this));
        this.mFragmentLifecycleRegistry = new C0096Kb(this);
        this.mStopped = true;
        init();
    }

    @Override // android.app.Activity, android.view.LayoutInflater.Factory
    @Nullable
    public View onCreateView(@NonNull String str, @NonNull Context context, @NonNull AttributeSet attributeSet) {
        View dispatchFragmentsOnCreateView = dispatchFragmentsOnCreateView(null, str, context, attributeSet);
        if (dispatchFragmentsOnCreateView == null) {
            return super.onCreateView(str, context, attributeSet);
        }
        return dispatchFragmentsOnCreateView;
    }

    public void startActivityFromFragment(@NonNull Fragment fragment, @SuppressLint({"UnknownNullness"}) Intent intent, int i) {
        startActivityFromFragment(fragment, intent, i, (Bundle) null);
    }
}
