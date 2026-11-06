package androidx.fragment.app;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.content.IntentSender;
import android.content.res.Configuration;
import android.os.Bundle;
import android.os.Parcelable;
import android.util.AttributeSet;
import android.util.Log;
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
import androidx.fragment.app.FragmentActivity;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.util.Iterator;
import kotlin.AbstractC02780Vg;
import kotlin.AbstractC02860Vr;
import kotlin.AnonymousClass000;
import kotlin.C00710Ck;
import kotlin.C01c;
import kotlin.C02h;
import kotlin.C04s;
import kotlin.C0Ci;
import kotlin.C0D7;
import kotlin.C0Du;
import kotlin.C0EC;
import kotlin.C0EL;
import kotlin.C0Fr;
import kotlin.C0Fx;
import kotlin.C0G0;
import kotlin.C0VN;
import kotlin.C0VW;
import kotlin.EnumC00990Dv;
import kotlin.SharedElementCallbackC002703b;

/* loaded from: classes.dex */
public class FragmentActivity extends ComponentActivity {
    public static final String FRAGMENTS_TAG = "android:support:fragments";
    public boolean mCreated;
    public final C0VW mFragmentLifecycleRegistry;
    public final C00710Ck mFragments;
    public boolean mResumed;
    public boolean mStopped;

    @MainThread
    @Deprecated
    public void onAttachFragment(@NonNull Fragment fragment) {
    }

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    @Deprecated
    public boolean onPrepareOptionsPanel(@Nullable View view, @NonNull Menu menu) {
        return super.onPreparePanel(0, view, menu);
    }

    public void startActivityFromFragment(@NonNull Fragment fragment, @SuppressLint({"UnknownNullness"}) Intent intent, int i, @Nullable Bundle bundle) {
        String strA0Q;
        if (i == -1) {
            startActivityForResult(intent, -1, bundle);
            return;
        }
        if (fragment.A0F != null) {
            AbstractC02780Vg abstractC02780VgA03 = fragment.A03();
            if (abstractC02780VgA03.A02 != null) {
                abstractC02780VgA03.A0A.addLast(new FragmentManager$LaunchedFragmentInfo(fragment.A0Q, i));
                if (intent != null && bundle != null) {
                    intent.putExtra("androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE", bundle);
                }
                abstractC02780VgA03.A02.A01(null, intent);
                return;
            }
            AbstractC02860Vr<?> abstractC02860Vr = abstractC02780VgA03.A07;
            if (i == -1) {
                abstractC02860Vr.A01.startActivity(intent, bundle);
                return;
            }
            strA0Q = "Starting activity with a requestCode requires a FragmentActivity host";
        } else {
            strA0Q = AnonymousClass000.A0Q(" not attached to Activity", AnonymousClass000.A0W(fragment, "Fragment "));
        }
        throw AnonymousClass000.A0H(strA0Q);
    }

    @Deprecated
    public final void validateRequestPermissionsRequestCode(int i) {
    }

    private void init() {
        this.mSavedStateRegistryController.A01.A02(new C0Fr() { // from class: X.0Vt
            @Override // kotlin.C0Fr
            @NonNull
            public final Bundle A5x() {
                Bundle bundleA05 = AnonymousClass000.A05();
                FragmentActivity fragmentActivity = this.A00;
                fragmentActivity.markFragmentsCreated();
                fragmentActivity.mFragmentLifecycleRegistry.A06(C0Du.ON_STOP);
                Parcelable parcelableA0I = C0Ci.A00(fragmentActivity).A0I();
                if (parcelableA0I != null) {
                    bundleA05.putParcelable(FragmentActivity.FRAGMENTS_TAG, parcelableA0I);
                }
                return bundleA05;
            }
        }, FRAGMENTS_TAG);
        addOnContextAvailableListener(new C01c() { // from class: X.0Vs
            @Override // kotlin.C01c
            public final void A4V(@NonNull Context context) {
                FragmentActivity fragmentActivity = this.A00;
                AbstractC02860Vr<?> abstractC02860Vr = fragmentActivity.mFragments.A00;
                abstractC02860Vr.A03.A0X(null, abstractC02860Vr, abstractC02860Vr);
                Bundle bundleA00 = fragmentActivity.mSavedStateRegistryController.A01.A00(FragmentActivity.FRAGMENTS_TAG);
                if (bundleA00 != null) {
                    Parcelable parcelable = bundleA00.getParcelable(FragmentActivity.FRAGMENTS_TAG);
                    AbstractC02860Vr<?> abstractC02860Vr2 = fragmentActivity.mFragments.A00;
                    if (!(abstractC02860Vr2 instanceof C0EH)) {
                        throw AnonymousClass000.A0H("Your FragmentHostCallback must implement ViewModelStoreOwner to call restoreSaveState(). Call restoreAllState()  if you're still using retainNestedNonConfig().");
                    }
                    abstractC02860Vr2.A03.A0R(parcelable);
                }
            }
        });
    }

    public static boolean markState(AbstractC02780Vg abstractC02780Vg, EnumC00990Dv enumC00990Dv) {
        Iterator<Fragment> it = abstractC02780Vg.A0T.A03().iterator();
        boolean zMarkState = false;
        while (it.hasNext()) {
            Fragment fragmentA07 = AnonymousClass000.A07(it);
            if (fragmentA07 != null) {
                if (fragmentA07.A0F != null) {
                    zMarkState |= markState(fragmentA07.A0G, enumC00990Dv);
                }
                C0Fx c0Fx = fragmentA07.A0I;
                if (c0Fx != null) {
                    c0Fx.A00();
                    if (c0Fx.A00.A02.isAtLeast(EnumC00990Dv.STARTED)) {
                        C0VW c0vw = fragmentA07.A0I.A00;
                        C0VW.A03("setCurrentState");
                        C0VW.A02(enumC00990Dv, c0vw);
                        zMarkState = true;
                    }
                }
                if (fragmentA07.A0K.A02.isAtLeast(EnumC00990Dv.STARTED)) {
                    C0VW c0vw2 = fragmentA07.A0K;
                    C0VW.A03("setCurrentState");
                    C0VW.A02(enumC00990Dv, c0vw2);
                    zMarkState = true;
                }
            }
        }
        return zMarkState;
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public void onPanelClosed(int i, @NonNull Menu menu) {
        if (i == 0) {
            AbstractC02780Vg abstractC02780VgA00 = C0Ci.A00(this);
            if (abstractC02780VgA00.A00 >= 1) {
                Iterator itA00 = C0D7.A00(abstractC02780VgA00);
                while (itA00.hasNext()) {
                    Fragment fragmentA07 = AnonymousClass000.A07(itA00);
                    if (fragmentA07 != null) {
                        fragmentA07.A0B(menu);
                    }
                }
            }
        }
        super.onPanelClosed(i, menu);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean onPreparePanel(int i, @Nullable View view, @NonNull Menu menu) {
        return i == 0 ? super.onPreparePanel(0, view, menu) | C0Ci.A00(this).A0c(menu) : super.onPreparePanel(i, view, menu);
    }

    public void onResumeFragments() {
        this.mFragmentLifecycleRegistry.A06(C0Du.ON_RESUME);
        AbstractC02780Vg abstractC02780VgA00 = C0Ci.A00(this);
        C0EC.A00(abstractC02780VgA00);
        AbstractC02780Vg.A09(abstractC02780VgA00, 7);
    }

    public void setEnterSharedElementCallback(@Nullable C04s c04s) {
        setEnterSharedElementCallback(c04s != null ? new SharedElementCallbackC002703b(c04s) : null);
    }

    public void setExitSharedElementCallback(@Nullable C04s c04s) {
        setExitSharedElementCallback(c04s != null ? new SharedElementCallbackC002703b(c04s) : null);
    }

    @ContentView
    public FragmentActivity(@LayoutRes int i) {
        super(i);
        this.mFragments = new C00710Ck(new C0G0(this));
        this.mFragmentLifecycleRegistry = new C0VW(this);
        this.mStopped = true;
        init();
    }

    @Nullable
    public final View dispatchFragmentsOnCreateView(@Nullable View view, @NonNull String str, @NonNull Context context, @NonNull AttributeSet attributeSet) {
        return C0Ci.A00(this).A0Q.onCreateView(view, str, context, attributeSet);
    }

    @Override // android.app.Activity
    public void dump(@NonNull String str, @Nullable FileDescriptor fileDescriptor, @NonNull PrintWriter printWriter, @Nullable String[] strArr) {
        super.dump(str, fileDescriptor, printWriter, strArr);
        printWriter.print(str);
        printWriter.print("Local FragmentActivity ");
        AnonymousClass000.A0p(printWriter, System.identityHashCode(this));
        printWriter.println(" State:");
        printWriter.print(AnonymousClass000.A0Q("  ", AnonymousClass000.A0X(str)));
        printWriter.print("mCreated=");
        printWriter.print(this.mCreated);
        printWriter.print(" mResumed=");
        printWriter.print(this.mResumed);
        printWriter.print(" mStopped=");
        printWriter.print(this.mStopped);
        if (getApplication() != null) {
            new C0VN(this, getViewModelStore());
        }
        C0Ci.A00(this).A0a(str, fileDescriptor, printWriter, strArr);
    }

    @NonNull
    public AbstractC02780Vg getSupportFragmentManager() {
        return C0Ci.A00(this);
    }

    @NonNull
    @Deprecated
    public C0EL getSupportLoaderManager() {
        return new C0VN(this, getViewModelStore());
    }

    public void markFragmentsCreated() {
        while (markState(C0Ci.A00(this), EnumC00990Dv.CREATED)) {
        }
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    @CallSuper
    public void onActivityResult(int i, int i2, @Nullable Intent intent) {
        C0Ci.A00(this).A0P();
        super.onActivityResult(i, i2, intent);
    }

    @Override // android.app.Activity, android.content.ComponentCallbacks
    public void onConfigurationChanged(@NonNull Configuration configuration) {
        super.onConfigurationChanged(configuration);
        C0Ci.A00(this).A0P();
        Iterator itA00 = C0D7.A00(C0Ci.A00(this));
        while (itA00.hasNext()) {
            Fragment fragmentA07 = AnonymousClass000.A07(itA00);
            if (fragmentA07 != null) {
                fragmentA07.A09(configuration);
            }
        }
    }

    @Override // androidx.activity.ComponentActivity, androidx.core.app.ComponentActivity, android.app.Activity
    public void onCreate(@Nullable Bundle bundle) {
        super.onCreate(bundle);
        this.mFragmentLifecycleRegistry.A06(C0Du.ON_CREATE);
        AbstractC02780Vg abstractC02780VgA00 = C0Ci.A00(this);
        C0EC.A00(abstractC02780VgA00);
        AbstractC02780Vg.A09(abstractC02780VgA00, 1);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean onCreatePanelMenu(int i, @NonNull Menu menu) {
        boolean zOnCreatePanelMenu = super.onCreatePanelMenu(i, menu);
        if (i != 0) {
            return zOnCreatePanelMenu;
        }
        C00710Ck c00710Ck = this.mFragments;
        return zOnCreatePanelMenu | c00710Ck.A00.A03.A0d(menu, getMenuInflater());
    }

    @Override // android.app.Activity, android.view.LayoutInflater.Factory2
    @Nullable
    public View onCreateView(@Nullable View view, @NonNull String str, @NonNull Context context, @NonNull AttributeSet attributeSet) {
        View viewDispatchFragmentsOnCreateView = dispatchFragmentsOnCreateView(view, str, context, attributeSet);
        return viewDispatchFragmentsOnCreateView == null ? super.onCreateView(view, str, context, attributeSet) : viewDispatchFragmentsOnCreateView;
    }

    @Override // android.app.Activity
    public void onDestroy() {
        super.onDestroy();
        C0Ci.A00(this).A0O();
        this.mFragmentLifecycleRegistry.A06(C0Du.ON_DESTROY);
    }

    @Override // android.app.Activity, android.content.ComponentCallbacks
    public void onLowMemory() {
        super.onLowMemory();
        Iterator itA00 = C0D7.A00(C0Ci.A00(this));
        while (itA00.hasNext()) {
            Fragment fragmentA07 = AnonymousClass000.A07(itA00);
            if (fragmentA07 != null) {
                fragmentA07.A06();
            }
        }
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean onMenuItemSelected(int i, @NonNull MenuItem menuItem) {
        if (super.onMenuItemSelected(i, menuItem)) {
            return true;
        }
        if (i == 0) {
            AbstractC02780Vg abstractC02780VgA00 = C0Ci.A00(this);
            if (abstractC02780VgA00.A00 < 1) {
                return false;
            }
            Iterator itA00 = C0D7.A00(abstractC02780VgA00);
            while (itA00.hasNext()) {
                Fragment fragmentA07 = AnonymousClass000.A07(itA00);
                if (fragmentA07 != null && fragmentA07.A0J(menuItem)) {
                    return true;
                }
            }
            return false;
        }
        if (i != 6) {
            return false;
        }
        AbstractC02780Vg abstractC02780VgA002 = C0Ci.A00(this);
        if (abstractC02780VgA002.A00 < 1) {
            return false;
        }
        Iterator itA002 = C0D7.A00(abstractC02780VgA002);
        while (itA002.hasNext()) {
            Fragment fragmentA072 = AnonymousClass000.A07(itA002);
            if (fragmentA072 != null && fragmentA072.A0I(menuItem)) {
                return true;
            }
        }
        return false;
    }

    @Override // android.app.Activity
    @CallSuper
    public void onMultiWindowModeChanged(boolean z) {
        Iterator itA00 = C0D7.A00(C0Ci.A00(this));
        while (itA00.hasNext()) {
            Fragment fragmentA07 = AnonymousClass000.A07(itA00);
            if (fragmentA07 != null) {
                fragmentA07.A0D(z);
            }
        }
    }

    @Override // android.app.Activity
    @CallSuper
    public void onNewIntent(@SuppressLint({"UnknownNullness"}) Intent intent) {
        super.onNewIntent(intent);
        C0Ci.A00(this).A0P();
    }

    @Override // android.app.Activity
    public void onPause() {
        super.onPause();
        this.mResumed = false;
        AbstractC02780Vg.A09(C0Ci.A00(this), 5);
        this.mFragmentLifecycleRegistry.A06(C0Du.ON_PAUSE);
    }

    @Override // android.app.Activity
    @CallSuper
    public void onPictureInPictureModeChanged(boolean z) {
        Iterator itA00 = C0D7.A00(C0Ci.A00(this));
        while (itA00.hasNext()) {
            Fragment fragmentA07 = AnonymousClass000.A07(itA00);
            if (fragmentA07 != null) {
                fragmentA07.A0E(z);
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
        C0Ci.A00(this).A0P();
        super.onRequestPermissionsResult(i, strArr, iArr);
    }

    @Override // android.app.Activity
    public void onResume() {
        super.onResume();
        this.mResumed = true;
        C0Ci.A00(this).A0P();
        C0Ci.A00(this).A0b(true);
    }

    @Override // android.app.Activity
    public void onStart() {
        super.onStart();
        this.mStopped = false;
        if (!this.mCreated) {
            this.mCreated = true;
            AbstractC02780Vg abstractC02780VgA00 = C0Ci.A00(this);
            C0EC.A00(abstractC02780VgA00);
            AbstractC02780Vg.A09(abstractC02780VgA00, 4);
        }
        C0Ci.A00(this).A0P();
        C0Ci.A00(this).A0b(true);
        this.mFragmentLifecycleRegistry.A06(C0Du.ON_START);
        AbstractC02780Vg abstractC02780VgA002 = C0Ci.A00(this);
        C0EC.A00(abstractC02780VgA002);
        AbstractC02780Vg.A09(abstractC02780VgA002, 5);
    }

    @Override // android.app.Activity
    public void onStateNotSaved() {
        C0Ci.A00(this).A0P();
    }

    @Override // android.app.Activity
    public void onStop() {
        super.onStop();
        this.mStopped = true;
        markFragmentsCreated();
        AbstractC02780Vg abstractC02780VgA00 = C0Ci.A00(this);
        abstractC02780VgA00.A0K = true;
        abstractC02780VgA00.A08.A01 = true;
        AbstractC02780Vg.A09(abstractC02780VgA00, 4);
        this.mFragmentLifecycleRegistry.A06(C0Du.ON_STOP);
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
        String strA0Q;
        Intent intent2 = intent;
        if (i == -1) {
            startIntentSenderForResult(intentSender, -1, intent2, i2, i3, i4, bundle);
            return;
        }
        if (fragment.A0F != null) {
            if (AbstractC02780Vg.A0F(2)) {
                StringBuilder sbA0X = AnonymousClass000.A0X("Fragment ");
                sbA0X.append(fragment);
                sbA0X.append(" received the following in startIntentSenderForResult() requestCode: ");
                sbA0X.append(i);
                sbA0X.append(" IntentSender: ");
                sbA0X.append(intentSender);
                sbA0X.append(" fillInIntent: ");
                sbA0X.append(intent2);
                Log.v("FragmentManager", AnonymousClass000.A0N(bundle, " options: ", sbA0X));
            }
            AbstractC02780Vg abstractC02780VgA03 = fragment.A03();
            if (abstractC02780VgA03.A03 != null) {
                if (bundle != null) {
                    if (intent == null) {
                        intent2 = new Intent();
                        intent2.putExtra("androidx.fragment.extra.ACTIVITY_OPTIONS_BUNDLE", true);
                    }
                    if (AbstractC02780Vg.A0F(2)) {
                        StringBuilder sbA0W = AnonymousClass000.A0W(bundle, "ActivityOptions ");
                        sbA0W.append(" were added to fillInIntent ");
                        sbA0W.append(intent2);
                        Log.v("FragmentManager", AnonymousClass000.A0N(fragment, " for fragment ", sbA0W));
                    }
                    intent2.putExtra("androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE", bundle);
                }
                IntentSenderRequest intentSenderRequest = new IntentSenderRequest(intent2, intentSender, i2, i3);
                abstractC02780VgA03.A0A.addLast(new FragmentManager$LaunchedFragmentInfo(fragment.A0Q, i));
                if (AbstractC02780Vg.A0F(2)) {
                    Log.v("FragmentManager", AnonymousClass000.A0Q("is launching an IntentSender for result ", AnonymousClass000.A0W(fragment, "Fragment ")));
                }
                abstractC02780VgA03.A03.A01(null, intentSenderRequest);
                return;
            }
            AbstractC02860Vr<?> abstractC02860Vr = abstractC02780VgA03.A07;
            if (i == -1) {
                abstractC02860Vr.A00.startIntentSenderForResult(intentSender, -1, intent2, i2, i3, i4, bundle);
                return;
            }
            strA0Q = "Starting intent sender with a requestCode requires a FragmentActivity host";
        } else {
            StringBuilder sbA0X2 = AnonymousClass000.A0X("Fragment ");
            sbA0X2.append(fragment);
            strA0Q = AnonymousClass000.A0Q(" not attached to Activity", sbA0X2);
        }
        throw AnonymousClass000.A0H(strA0Q);
    }

    public FragmentActivity() {
        this.mFragments = new C00710Ck(new C0G0(this));
        this.mFragmentLifecycleRegistry = new C0VW(this);
        this.mStopped = true;
        init();
    }

    @Override // android.app.Activity, android.view.LayoutInflater.Factory
    @Nullable
    public View onCreateView(@NonNull String str, @NonNull Context context, @NonNull AttributeSet attributeSet) {
        View viewDispatchFragmentsOnCreateView = dispatchFragmentsOnCreateView(null, str, context, attributeSet);
        if (viewDispatchFragmentsOnCreateView == null) {
            return super.onCreateView(str, context, attributeSet);
        }
        return viewDispatchFragmentsOnCreateView;
    }

    public void startActivityFromFragment(@NonNull Fragment fragment, @SuppressLint({"UnknownNullness"}) Intent intent, int i) {
        startActivityFromFragment(fragment, intent, i, (Bundle) null);
    }
}
