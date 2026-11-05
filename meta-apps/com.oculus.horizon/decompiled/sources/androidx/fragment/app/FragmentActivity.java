package androidx.fragment.app;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.content.IntentSender;
import android.content.res.Configuration;
import android.os.Bundle;
import android.os.Parcelable;
import android.util.AttributeSet;
import android.view.Menu;
import android.view.MenuItem;
import android.view.View;
import androidx.activity.ComponentActivity;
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
import kotlin.AbstractC004504y;
import kotlin.AbstractC01560Cz;
import kotlin.AbstractC01740Ee;
import kotlin.AnonymousClass000;
import kotlin.C01670Du;
import kotlin.C02h;
import kotlin.C03n;
import kotlin.C08330qG;
import kotlin.C09U;
import kotlin.C09Y;
import kotlin.C0D1;
import kotlin.C0DQ;
import kotlin.C0ED;
import kotlin.C0EE;
import kotlin.C0F9;
import kotlin.C0GP;
import kotlin.C0Zv;
import kotlin.InterfaceC001701b;

/* loaded from: classes.dex */
public class FragmentActivity extends ComponentActivity {
    public static final String FRAGMENTS_TAG = "android:support:fragments";
    public boolean mCreated;
    public final C0Zv mFragmentLifecycleRegistry;
    public final C0D1 mFragments;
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
        if (i == -1) {
            startActivityForResult(intent, -1, bundle);
        } else {
            fragment.startActivityForResult(intent, i, bundle);
        }
    }

    @Deprecated
    public void startIntentSenderFromFragment(@NonNull Fragment fragment, @SuppressLint({"UnknownNullness"}) IntentSender intentSender, int i, @Nullable Intent intent, int i2, int i3, int i4, @Nullable Bundle bundle) throws IntentSender.SendIntentException {
        if (i == -1) {
            startIntentSenderForResult(intentSender, -1, intent, i2, i3, i4, bundle);
        } else {
            fragment.startIntentSenderForResult(intentSender, i, intent, i2, i3, i4, bundle);
        }
    }

    @Deprecated
    public final void validateRequestPermissionsRequestCode(int i) {
    }

    private void init() {
        this.mSavedStateRegistryController.A01.A02(new C0GP() { // from class: X.0ii
            @Override // kotlin.C0GP
            @NonNull
            public final Bundle A7M() {
                Bundle bundleA06 = AnonymousClass000.A06();
                FragmentActivity fragmentActivity = this.A00;
                fragmentActivity.markFragmentsCreated();
                fragmentActivity.mFragmentLifecycleRegistry.A06(C0ED.ON_STOP);
                Parcelable parcelableA0E = AbstractC01560Cz.A00(fragmentActivity).A0E();
                if (parcelableA0E != null) {
                    bundleA06.putParcelable(FragmentActivity.FRAGMENTS_TAG, parcelableA0E);
                }
                return bundleA06;
            }
        }, FRAGMENTS_TAG);
        addOnContextAvailableListener(new InterfaceC001701b() { // from class: X.0if
            @Override // kotlin.InterfaceC001701b
            public final void A5D(@NonNull Context context) {
                FragmentActivity fragmentActivity = this.A00;
                AbstractC04930gD<?> abstractC04930gD = fragmentActivity.mFragments.A00;
                abstractC04930gD.A03.A0S(null, abstractC04930gD, abstractC04930gD);
                Bundle bundleA00 = fragmentActivity.mSavedStateRegistryController.A01.A00(FragmentActivity.FRAGMENTS_TAG);
                if (bundleA00 != null) {
                    Parcelable parcelable = bundleA00.getParcelable(FragmentActivity.FRAGMENTS_TAG);
                    AbstractC04930gD<?> abstractC04930gD2 = fragmentActivity.mFragments.A00;
                    if (!(abstractC04930gD2 instanceof InterfaceC01730Ea)) {
                        throw AnonymousClass000.A0J("Your FragmentHostCallback must implement ViewModelStoreOwner to call restoreSaveState(). Call restoreAllState()  if you're still using retainNestedNonConfig().");
                    }
                    abstractC04930gD2.A03.A0O(parcelable);
                }
            }
        });
    }

    public static boolean markState(C0F9 c0f9, C0EE c0ee) {
        Iterator<Fragment> it = c0f9.A0T.A03().iterator();
        boolean zMarkState = false;
        while (it.hasNext()) {
            Fragment fragmentA09 = AnonymousClass000.A09(it);
            if (fragmentA09 != null) {
                if (fragmentA09.getHost() != null) {
                    zMarkState |= markState(fragmentA09.getChildFragmentManager(), c0ee);
                }
                C09U c09u = fragmentA09.mViewLifecycleOwner;
                if (c09u != null) {
                    c09u.A00();
                    if (c09u.A00.A02.isAtLeast(C0EE.STARTED)) {
                        C0Zv c0Zv = fragmentA09.mViewLifecycleOwner.A00;
                        C0Zv.A03("setCurrentState");
                        C0Zv.A02(c0ee, c0Zv);
                        zMarkState = true;
                    }
                }
                if (fragmentA09.mLifecycleRegistry.A02.isAtLeast(C0EE.STARTED)) {
                    C0Zv c0Zv2 = fragmentA09.mLifecycleRegistry;
                    C0Zv.A03("setCurrentState");
                    C0Zv.A02(c0ee, c0Zv2);
                    zMarkState = true;
                }
            }
        }
        return zMarkState;
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public void onPanelClosed(int i, @NonNull Menu menu) {
        if (i == 0) {
            C0F9 c0f9A00 = AbstractC01560Cz.A00(this);
            if (c0f9A00.A00 >= 1) {
                Iterator itA00 = C0DQ.A00(c0f9A00);
                while (itA00.hasNext()) {
                    Fragment fragmentA09 = AnonymousClass000.A09(itA00);
                    if (fragmentA09 != null) {
                        fragmentA09.performOptionsMenuClosed(menu);
                    }
                }
            }
        }
        super.onPanelClosed(i, menu);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean onPreparePanel(int i, @Nullable View view, @NonNull Menu menu) {
        return i == 0 ? super.onPreparePanel(0, view, menu) | AbstractC01560Cz.A00(this).A0a(menu) : super.onPreparePanel(i, view, menu);
    }

    public void onResumeFragments() {
        this.mFragmentLifecycleRegistry.A06(C0ED.ON_RESUME);
        C0F9 c0f9A00 = AbstractC01560Cz.A00(this);
        C01670Du.A00(c0f9A00);
        C0F9.A08(c0f9A00, 7);
    }

    public void setEnterSharedElementCallback(@Nullable AbstractC004504y abstractC004504y) {
        setEnterSharedElementCallback(abstractC004504y != null ? new C03n(abstractC004504y) : null);
    }

    public void setExitSharedElementCallback(@Nullable AbstractC004504y abstractC004504y) {
        setExitSharedElementCallback(abstractC004504y != null ? new C03n(abstractC004504y) : null);
    }

    @ContentView
    public FragmentActivity(@LayoutRes int i) {
        super(i);
        this.mFragments = new C0D1(new C09Y(this));
        this.mFragmentLifecycleRegistry = new C0Zv(this);
        this.mStopped = true;
        init();
    }

    @Nullable
    public final View dispatchFragmentsOnCreateView(@Nullable View view, @NonNull String str, @NonNull Context context, @NonNull AttributeSet attributeSet) {
        return AbstractC01560Cz.A00(this).A0Q.onCreateView(view, str, context, attributeSet);
    }

    @Override // android.app.Activity
    public void dump(@NonNull String str, @Nullable FileDescriptor fileDescriptor, @NonNull PrintWriter printWriter, @Nullable String[] strArr) {
        super.dump(str, fileDescriptor, printWriter, strArr);
        printWriter.print(str);
        printWriter.print("Local FragmentActivity ");
        AnonymousClass000.A0x(printWriter, System.identityHashCode(this));
        printWriter.println(" State:");
        printWriter.print(AnonymousClass000.A0U("  ", AnonymousClass000.A0e(str)));
        printWriter.print("mCreated=");
        printWriter.print(this.mCreated);
        printWriter.print(" mResumed=");
        printWriter.print(this.mResumed);
        printWriter.print(" mStopped=");
        printWriter.print(this.mStopped);
        if (getApplication() != null) {
            new C08330qG(this, getViewModelStore());
        }
        AbstractC01560Cz.A00(this).A0X(str, fileDescriptor, printWriter, strArr);
    }

    @NonNull
    public C0F9 getSupportFragmentManager() {
        return AbstractC01560Cz.A00(this);
    }

    @NonNull
    @Deprecated
    public AbstractC01740Ee getSupportLoaderManager() {
        return new C08330qG(this, getViewModelStore());
    }

    public void markFragmentsCreated() {
        while (markState(AbstractC01560Cz.A00(this), C0EE.CREATED)) {
        }
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    @CallSuper
    public void onActivityResult(int i, int i2, @Nullable Intent intent) {
        AbstractC01560Cz.A00(this).A0M();
        super.onActivityResult(i, i2, intent);
    }

    @Override // android.app.Activity, android.content.ComponentCallbacks
    public void onConfigurationChanged(@NonNull Configuration configuration) {
        super.onConfigurationChanged(configuration);
        AbstractC01560Cz.A00(this).A0M();
        Iterator itA00 = C0DQ.A00(AbstractC01560Cz.A00(this));
        while (itA00.hasNext()) {
            Fragment fragmentA09 = AnonymousClass000.A09(itA00);
            if (fragmentA09 != null) {
                fragmentA09.performConfigurationChanged(configuration);
            }
        }
    }

    @Override // androidx.activity.ComponentActivity, androidx.core.app.ComponentActivity, android.app.Activity
    public void onCreate(@Nullable Bundle bundle) {
        super.onCreate(bundle);
        this.mFragmentLifecycleRegistry.A06(C0ED.ON_CREATE);
        C0F9 c0f9A00 = AbstractC01560Cz.A00(this);
        C01670Du.A00(c0f9A00);
        C0F9.A08(c0f9A00, 1);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean onCreatePanelMenu(int i, @NonNull Menu menu) {
        boolean zOnCreatePanelMenu = super.onCreatePanelMenu(i, menu);
        if (i != 0) {
            return zOnCreatePanelMenu;
        }
        C0D1 c0d1 = this.mFragments;
        return zOnCreatePanelMenu | c0d1.A00.A03.A0b(menu, getMenuInflater());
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
        AbstractC01560Cz.A00(this).A0L();
        this.mFragmentLifecycleRegistry.A06(C0ED.ON_DESTROY);
    }

    @Override // android.app.Activity, android.content.ComponentCallbacks
    public void onLowMemory() {
        super.onLowMemory();
        Iterator itA00 = C0DQ.A00(AbstractC01560Cz.A00(this));
        while (itA00.hasNext()) {
            Fragment fragmentA09 = AnonymousClass000.A09(itA00);
            if (fragmentA09 != null) {
                fragmentA09.performLowMemory();
            }
        }
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean onMenuItemSelected(int i, @NonNull MenuItem menuItem) {
        if (super.onMenuItemSelected(i, menuItem)) {
            return true;
        }
        if (i == 0) {
            C0F9 c0f9A00 = AbstractC01560Cz.A00(this);
            if (c0f9A00.A00 < 1) {
                return false;
            }
            Iterator itA00 = C0DQ.A00(c0f9A00);
            while (itA00.hasNext()) {
                Fragment fragmentA09 = AnonymousClass000.A09(itA00);
                if (fragmentA09 != null && fragmentA09.performOptionsItemSelected(menuItem)) {
                    return true;
                }
            }
            return false;
        }
        if (i != 6) {
            return false;
        }
        C0F9 c0f9A002 = AbstractC01560Cz.A00(this);
        if (c0f9A002.A00 < 1) {
            return false;
        }
        Iterator itA002 = C0DQ.A00(c0f9A002);
        while (itA002.hasNext()) {
            Fragment fragmentA092 = AnonymousClass000.A09(itA002);
            if (fragmentA092 != null && fragmentA092.performContextItemSelected(menuItem)) {
                return true;
            }
        }
        return false;
    }

    @Override // android.app.Activity
    @CallSuper
    public void onMultiWindowModeChanged(boolean z) {
        Iterator itA00 = C0DQ.A00(AbstractC01560Cz.A00(this));
        while (itA00.hasNext()) {
            Fragment fragmentA09 = AnonymousClass000.A09(itA00);
            if (fragmentA09 != null) {
                fragmentA09.performMultiWindowModeChanged(z);
            }
        }
    }

    @Override // android.app.Activity
    @CallSuper
    public void onNewIntent(@SuppressLint({"UnknownNullness"}) Intent intent) {
        super.onNewIntent(intent);
        AbstractC01560Cz.A00(this).A0M();
    }

    @Override // android.app.Activity
    public void onPause() {
        super.onPause();
        this.mResumed = false;
        C0F9.A08(AbstractC01560Cz.A00(this), 5);
        this.mFragmentLifecycleRegistry.A06(C0ED.ON_PAUSE);
    }

    @Override // android.app.Activity
    @CallSuper
    public void onPictureInPictureModeChanged(boolean z) {
        Iterator itA00 = C0DQ.A00(AbstractC01560Cz.A00(this));
        while (itA00.hasNext()) {
            Fragment fragmentA09 = AnonymousClass000.A09(itA00);
            if (fragmentA09 != null) {
                fragmentA09.performPictureInPictureModeChanged(z);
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
        AbstractC01560Cz.A00(this).A0M();
        super.onRequestPermissionsResult(i, strArr, iArr);
    }

    @Override // android.app.Activity
    public void onResume() {
        super.onResume();
        this.mResumed = true;
        AbstractC01560Cz.A00(this).A0M();
        AbstractC01560Cz.A00(this).A0Y(true);
    }

    @Override // android.app.Activity
    public void onStart() {
        super.onStart();
        this.mStopped = false;
        if (!this.mCreated) {
            this.mCreated = true;
            C0F9 c0f9A00 = AbstractC01560Cz.A00(this);
            C01670Du.A00(c0f9A00);
            C0F9.A08(c0f9A00, 4);
        }
        AbstractC01560Cz.A00(this).A0M();
        AbstractC01560Cz.A00(this).A0Y(true);
        this.mFragmentLifecycleRegistry.A06(C0ED.ON_START);
        C0F9 c0f9A002 = AbstractC01560Cz.A00(this);
        C01670Du.A00(c0f9A002);
        C0F9.A08(c0f9A002, 5);
    }

    @Override // android.app.Activity
    public void onStateNotSaved() {
        AbstractC01560Cz.A00(this).A0M();
    }

    @Override // android.app.Activity
    public void onStop() {
        super.onStop();
        this.mStopped = true;
        markFragmentsCreated();
        C0F9 c0f9A00 = AbstractC01560Cz.A00(this);
        c0f9A00.A0L = true;
        c0f9A00.A09.A01 = true;
        C0F9.A08(c0f9A00, 4);
        this.mFragmentLifecycleRegistry.A06(C0ED.ON_STOP);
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

    public FragmentActivity() {
        this.mFragments = new C0D1(new C09Y(this));
        this.mFragmentLifecycleRegistry = new C0Zv(this);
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
