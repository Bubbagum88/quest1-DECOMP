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
import kotlin.AbstractC01550Ev;
import kotlin.AnonymousClass001;
import kotlin.C01l;
import kotlin.C02r;
import kotlin.C05G;
import kotlin.C0DH;
import kotlin.C0DJ;
import kotlin.C0Dg;
import kotlin.C0EU;
import kotlin.C0EV;
import kotlin.C0Em;
import kotlin.C0GX;
import kotlin.C0Od;
import kotlin.C0Oh;
import kotlin.C0v1;
import kotlin.C0vB;
import kotlin.C0vN;
import kotlin.C0vZ;
import kotlin.C0wu;
import kotlin.InterfaceC002503v;
import kotlin.InterfaceC002703x;

/* loaded from: classes.dex */
public class FragmentActivity extends ComponentActivity implements InterfaceC002503v, InterfaceC002703x {
    public static final String FRAGMENTS_TAG = "android:support:fragments";
    public boolean mCreated;
    public final C0vB mFragmentLifecycleRegistry;
    public final C0DJ mFragments;
    public boolean mResumed;
    public boolean mStopped;

    @MainThread
    @Deprecated
    public void onAttachFragment(@NonNull Fragment fragment) {
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    @Deprecated
    public boolean onPrepareOptionsPanel(@Nullable View view, @NonNull Menu menu) {
        return super.onPreparePanel(0, view, menu);
    }

    public void startActivityFromFragment(@NonNull Fragment fragment, @SuppressLint({"UnknownNullness"}) Intent intent, int i, @Nullable Bundle bundle) {
        if (i == -1) {
            startActivityForResult(intent, -1, bundle);
        } else {
            fragment.A0G(intent, i, bundle);
        }
    }

    @Deprecated
    public final void validateRequestPermissionsRequestCode(int i) {
    }

    private void init() {
        this.mSavedStateRegistryController.A00.A02(new C0GX() { // from class: X.0vb
            @Override // kotlin.C0GX
            @NonNull
            public final Bundle A8I() {
                Bundle A00 = AnonymousClass002.A00();
                FragmentActivity fragmentActivity = FragmentActivity.this;
                fragmentActivity.markFragmentsCreated();
                fragmentActivity.mFragmentLifecycleRegistry.A06(C0EU.ON_STOP);
                Parcelable A0E = C0DH.A00(fragmentActivity).A0E();
                if (A0E != null) {
                    A00.putParcelable(FragmentActivity.FRAGMENTS_TAG, A0E);
                }
                return A00;
            }
        }, FRAGMENTS_TAG);
        addOnContextAvailableListener(new C01l() { // from class: X.0va
            @Override // kotlin.C01l
            public final void A64(@NonNull Context context) {
                FragmentActivity fragmentActivity = FragmentActivity.this;
                C0vZ<?> c0vZ = fragmentActivity.mFragments.A00;
                c0vZ.A03.A0S(null, c0vZ, c0vZ);
                Bundle A00 = fragmentActivity.mSavedStateRegistryController.A00.A00(FragmentActivity.FRAGMENTS_TAG);
                if (A00 != null) {
                    Parcelable parcelable = A00.getParcelable(FragmentActivity.FRAGMENTS_TAG);
                    C0vZ<?> c0vZ2 = fragmentActivity.mFragments.A00;
                    if (!(c0vZ2 instanceof InterfaceC01540Er)) {
                        throw AnonymousClass001.A0N("Your FragmentHostCallback must implement ViewModelStoreOwner to call restoreSaveState(). Call restoreAllState()  if you're still using retainNestedNonConfig().");
                    }
                    c0vZ2.A03.A0O(parcelable);
                }
            }
        });
    }

    public static boolean markState(C0vN c0vN, C0EV c0ev) {
        Iterator<Fragment> it = c0vN.A0T.A03().iterator();
        boolean z = false;
        while (it.hasNext()) {
            Fragment A0C = AnonymousClass001.A0C(it);
            if (A0C != null) {
                if (A0C.A0F != null) {
                    z |= markState(A0C.A05(), c0ev);
                }
                C0Od c0Od = A0C.A0I;
                if (c0Od != null) {
                    c0Od.A00();
                    if (c0Od.A00.A02.isAtLeast(C0EV.STARTED)) {
                        A0C.A0I.A00.A07(c0ev);
                        z = true;
                    }
                }
                if (A0C.A0K.A02.isAtLeast(C0EV.STARTED)) {
                    A0C.A0K.A07(c0ev);
                    z = true;
                }
            }
        }
        return z;
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public void onPanelClosed(int i, @NonNull Menu menu) {
        if (i == 0) {
            C0vN A00 = C0DH.A00(this);
            if (A00.A00 >= 1) {
                Iterator A002 = C0Dg.A00(A00);
                while (A002.hasNext()) {
                    Fragment A0C = AnonymousClass001.A0C(A002);
                    if (A0C != null) {
                        A0C.A0J(menu);
                    }
                }
            }
        }
        super.onPanelClosed(i, menu);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean onPreparePanel(int i, @Nullable View view, @NonNull Menu menu) {
        return i == 0 ? super.onPreparePanel(0, view, menu) | C0DH.A00(this).A0Y(menu) : super.onPreparePanel(i, view, menu);
    }

    public void onResumeFragments() {
        this.mFragmentLifecycleRegistry.A06(C0EU.ON_RESUME);
        C0vN A00 = C0DH.A00(this);
        C0Em.A00(A00);
        C0vN.A08(A00, 7);
    }

    @ContentView
    public FragmentActivity(@LayoutRes int i) {
        super(i);
        this.mFragments = new C0DJ(new C0Oh(this));
        this.mFragmentLifecycleRegistry = new C0vB(this);
        this.mStopped = true;
        init();
    }

    @Nullable
    public final View dispatchFragmentsOnCreateView(@Nullable View view, @NonNull String str, @NonNull Context context, @NonNull AttributeSet attributeSet) {
        return C0DH.A00(this).A0Q.onCreateView(view, str, context, attributeSet);
    }

    @Override // android.app.Activity
    public void dump(@NonNull String str, @Nullable FileDescriptor fileDescriptor, @NonNull PrintWriter printWriter, @Nullable String[] strArr) {
        super.dump(str, fileDescriptor, printWriter, strArr);
        printWriter.print(str);
        printWriter.print("Local FragmentActivity ");
        AnonymousClass001.A1B(printWriter, System.identityHashCode(this));
        printWriter.println(" State:");
        String A0Z = AnonymousClass001.A0Z("  ", AnonymousClass001.A0i(str));
        printWriter.print(A0Z);
        printWriter.print("mCreated=");
        printWriter.print(this.mCreated);
        printWriter.print(" mResumed=");
        printWriter.print(this.mResumed);
        printWriter.print(" mStopped=");
        printWriter.print(this.mStopped);
        if (getApplication() != null) {
            new C0v1(this, getViewModelStore()).A00(A0Z, fileDescriptor, printWriter, strArr);
        }
        C0DH.A00(this).A0V(str, fileDescriptor, printWriter, strArr);
    }

    @NonNull
    public C0vN getSupportFragmentManager() {
        return C0DH.A00(this);
    }

    @NonNull
    @Deprecated
    public AbstractC01550Ev getSupportLoaderManager() {
        return new C0v1(this, getViewModelStore());
    }

    public void markFragmentsCreated() {
        while (markState(C0DH.A00(this), C0EV.CREATED)) {
        }
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    @CallSuper
    public void onActivityResult(int i, int i2, @Nullable Intent intent) {
        C0DH.A00(this).A0M();
        super.onActivityResult(i, i2, intent);
    }

    @Override // android.app.Activity, android.content.ComponentCallbacks
    public void onConfigurationChanged(@NonNull Configuration configuration) {
        super.onConfigurationChanged(configuration);
        C0DH.A00(this).A0M();
        Iterator A00 = C0Dg.A00(C0DH.A00(this));
        while (A00.hasNext()) {
            Fragment A0C = AnonymousClass001.A0C(A00);
            if (A0C != null) {
                A0C.A0H(configuration);
            }
        }
    }

    @Override // androidx.activity.ComponentActivity, androidx.core.app.ComponentActivity, android.app.Activity
    public void onCreate(@Nullable Bundle bundle) {
        super.onCreate(bundle);
        this.mFragmentLifecycleRegistry.A06(C0EU.ON_CREATE);
        C0vN A00 = C0DH.A00(this);
        C0Em.A00(A00);
        C0vN.A08(A00, 1);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean onCreatePanelMenu(int i, @NonNull Menu menu) {
        boolean onCreatePanelMenu = super.onCreatePanelMenu(i, menu);
        if (i != 0) {
            return onCreatePanelMenu;
        }
        C0DJ c0dj = this.mFragments;
        return onCreatePanelMenu | c0dj.A00.A03.A0Z(menu, getMenuInflater());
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
        C0DH.A00(this).A0L();
        this.mFragmentLifecycleRegistry.A06(C0EU.ON_DESTROY);
    }

    @Override // android.app.Activity, android.content.ComponentCallbacks
    public void onLowMemory() {
        super.onLowMemory();
        Iterator A00 = C0Dg.A00(C0DH.A00(this));
        while (A00.hasNext()) {
            Fragment A0C = AnonymousClass001.A0C(A00);
            if (A0C != null) {
                A0C.A0C();
            }
        }
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean onMenuItemSelected(int i, @NonNull MenuItem menuItem) {
        if (super.onMenuItemSelected(i, menuItem)) {
            return true;
        }
        if (i == 0) {
            C0vN A00 = C0DH.A00(this);
            if (A00.A00 < 1) {
                return false;
            }
            Iterator A002 = C0Dg.A00(A00);
            while (A002.hasNext()) {
                Fragment A0C = AnonymousClass001.A0C(A002);
                if (A0C != null && A0C.A0S(menuItem)) {
                    return true;
                }
            }
            return false;
        }
        if (i != 6) {
            return false;
        }
        C0vN A003 = C0DH.A00(this);
        if (A003.A00 < 1) {
            return false;
        }
        Iterator A004 = C0Dg.A00(A003);
        while (A004.hasNext()) {
            Fragment A0C2 = AnonymousClass001.A0C(A004);
            if (A0C2 != null && A0C2.A0R(menuItem)) {
                return true;
            }
        }
        return false;
    }

    @Override // android.app.Activity
    @CallSuper
    public void onMultiWindowModeChanged(boolean z) {
        Iterator A00 = C0Dg.A00(C0DH.A00(this));
        while (A00.hasNext()) {
            Fragment A0C = AnonymousClass001.A0C(A00);
            if (A0C != null) {
                A0C.A0L(z);
            }
        }
    }

    @Override // android.app.Activity
    @CallSuper
    public void onNewIntent(@SuppressLint({"UnknownNullness"}) Intent intent) {
        super.onNewIntent(intent);
        C0DH.A00(this).A0M();
    }

    @Override // android.app.Activity
    public void onPause() {
        super.onPause();
        this.mResumed = false;
        C0vN.A08(C0DH.A00(this), 5);
        this.mFragmentLifecycleRegistry.A06(C0EU.ON_PAUSE);
    }

    @Override // android.app.Activity
    @CallSuper
    public void onPictureInPictureModeChanged(boolean z) {
        Iterator A00 = C0Dg.A00(C0DH.A00(this));
        while (A00.hasNext()) {
            Fragment A0C = AnonymousClass001.A0C(A00);
            if (A0C != null) {
                A0C.A0M(z);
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
        C0DH.A00(this).A0M();
        super.onRequestPermissionsResult(i, strArr, iArr);
    }

    @Override // android.app.Activity
    public void onResume() {
        super.onResume();
        this.mResumed = true;
        C0DH.A00(this).A0M();
        C0DH.A00(this).A0W(true);
    }

    @Override // android.app.Activity
    public void onStart() {
        super.onStart();
        this.mStopped = false;
        if (!this.mCreated) {
            this.mCreated = true;
            C0vN A00 = C0DH.A00(this);
            C0Em.A00(A00);
            C0vN.A08(A00, 4);
        }
        C0DH.A00(this).A0M();
        C0DH.A00(this).A0W(true);
        this.mFragmentLifecycleRegistry.A06(C0EU.ON_START);
        C0vN A002 = C0DH.A00(this);
        C0Em.A00(A002);
        C0vN.A08(A002, 5);
    }

    @Override // android.app.Activity
    public void onStateNotSaved() {
        C0DH.A00(this).A0M();
    }

    @Override // android.app.Activity
    public void onStop() {
        super.onStop();
        this.mStopped = true;
        markFragmentsCreated();
        C0vN A00 = C0DH.A00(this);
        A00.A0K = true;
        A00.A08.A01 = true;
        C0vN.A08(A00, 4);
        this.mFragmentLifecycleRegistry.A06(C0EU.ON_STOP);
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

    public void setEnterSharedElementCallback(@Nullable C05G c05g) {
        C0wu.setEnterSharedElementCallback(this, c05g);
    }

    public void setExitSharedElementCallback(@Nullable C05G c05g) {
        C0wu.setExitSharedElementCallback(this, c05g);
    }

    @Deprecated
    public void startIntentSenderFromFragment(@NonNull Fragment fragment, @SuppressLint({"UnknownNullness"}) IntentSender intentSender, int i, @Nullable Intent intent, int i2, int i3, int i4, @Nullable Bundle bundle) throws IntentSender.SendIntentException {
        String A0Z;
        Intent intent2 = intent;
        if (i == -1) {
            startIntentSenderForResult(intentSender, -1, intent2, i2, i3, i4, bundle);
            return;
        }
        if (fragment.A0F != null) {
            C0vN A06 = fragment.A06();
            if (A06.A03 != null) {
                if (bundle != null) {
                    if (intent == null) {
                        intent2 = new Intent();
                        intent2.putExtra("androidx.fragment.extra.ACTIVITY_OPTIONS_BUNDLE", true);
                    }
                    intent2.putExtra("androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE", bundle);
                }
                IntentSenderRequest intentSenderRequest = new IntentSenderRequest(intent2, intentSender, i2, i3);
                A06.A0A.addLast(new FragmentManager$LaunchedFragmentInfo(fragment.A0S, i));
                A06.A03.A01(null, intentSenderRequest);
                return;
            }
            C0vZ<?> c0vZ = A06.A07;
            if (i == -1) {
                c0vZ.A00.startIntentSenderForResult(intentSender, -1, intent2, i2, i3, i4, bundle);
                return;
            }
            A0Z = "Starting intent sender with a requestCode requires a FragmentActivity host";
        } else {
            StringBuilder A0i = AnonymousClass001.A0i("Fragment ");
            A0i.append(fragment);
            A0Z = AnonymousClass001.A0Z(" not attached to Activity", A0i);
        }
        throw AnonymousClass001.A0N(A0Z);
    }

    public FragmentActivity() {
        this.mFragments = new C0DJ(new C0Oh(this));
        this.mFragmentLifecycleRegistry = new C0vB(this);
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
