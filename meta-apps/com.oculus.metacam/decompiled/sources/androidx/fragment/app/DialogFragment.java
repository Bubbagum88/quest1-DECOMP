package androidx.fragment.app;

import android.annotation.SuppressLint;
import android.app.Dialog;
import android.content.Context;
import android.content.DialogInterface;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.Observer;
import androidx.lifecycle.ViewTreeLifecycleOwner;
import androidx.lifecycle.ViewTreeViewModelStoreOwner;
import androidx.savedstate.ViewTreeSavedStateRegistryOwner;

/* loaded from: classes.dex */
public class DialogFragment extends Fragment implements DialogInterface.OnCancelListener, DialogInterface.OnDismissListener {
    public boolean mCreatingDialog;

    @Nullable
    public Dialog mDialog;
    public boolean mDismissed;
    public Handler mHandler;
    public boolean mShownByMe;
    public boolean mViewDestroyed;
    public Runnable mDismissRunnable = new Runnable() { // from class: androidx.fragment.app.DialogFragment.1
        @Override // java.lang.Runnable
        @SuppressLint({"SyntheticAccessor"})
        public void run() {
            DialogFragment dialogFragment = DialogFragment.this;
            dialogFragment.mOnDismissListener.onDismiss(dialogFragment.mDialog);
        }
    };
    public DialogInterface.OnCancelListener mOnCancelListener = new DialogInterface.OnCancelListener() { // from class: androidx.fragment.app.DialogFragment.2
        @Override // android.content.DialogInterface.OnCancelListener
        @SuppressLint({"SyntheticAccessor"})
        public void onCancel(@Nullable DialogInterface dialogInterface) {
        }
    };
    public DialogInterface.OnDismissListener mOnDismissListener = new DialogInterface.OnDismissListener() { // from class: androidx.fragment.app.DialogFragment.3
        @Override // android.content.DialogInterface.OnDismissListener
        @SuppressLint({"SyntheticAccessor"})
        public void onDismiss(@Nullable DialogInterface dialogInterface) {
            DialogFragment dialogFragment = DialogFragment.this;
            Dialog dialog = dialogFragment.mDialog;
            if (dialog != null) {
                dialogFragment.onDismiss(dialog);
            }
        }
    };
    public int mStyle = 0;
    public int mTheme = 0;
    public boolean mCancelable = true;
    public boolean mShowsDialog = true;
    public int mBackStackId = -1;
    public Observer<LifecycleOwner> mObserver = new Observer<LifecycleOwner>() { // from class: androidx.fragment.app.DialogFragment.4
        @Override // androidx.lifecycle.Observer
        @SuppressLint({"SyntheticAccessor"})
        public void onChanged(LifecycleOwner lifecycleOwner) {
            if (lifecycleOwner != null) {
                DialogFragment dialogFragment = DialogFragment.this;
                if (dialogFragment.mShowsDialog) {
                    View requireView = dialogFragment.requireView();
                    if (requireView.getParent() != null) {
                        throw new IllegalStateException("DialogFragment can not be attached to a container view");
                    }
                    if (dialogFragment.mDialog != null) {
                        if (FragmentManager.isLoggingEnabled(3)) {
                            Log.d("FragmentManager", "DialogFragment " + this + " setting the content view on " + dialogFragment.mDialog);
                        }
                        dialogFragment.mDialog.setContentView(requireView);
                    }
                }
            }
        }
    };
    public boolean mDialogCreated = false;

    @Override // android.content.DialogInterface.OnCancelListener
    public void onCancel(@NonNull DialogInterface dialogInterface) {
    }

    @Override // androidx.fragment.app.Fragment
    @NonNull
    public FragmentContainer createFragmentContainer() {
        final FragmentContainer createFragmentContainer = super.createFragmentContainer();
        return new FragmentContainer() { // from class: androidx.fragment.app.DialogFragment.5
            @Override // androidx.fragment.app.FragmentContainer
            @Nullable
            public View onFindViewById(int i) {
                FragmentContainer fragmentContainer = createFragmentContainer;
                if (fragmentContainer.onHasView()) {
                    return fragmentContainer.onFindViewById(i);
                }
                Dialog dialog = DialogFragment.this.mDialog;
                if (dialog != null) {
                    return dialog.findViewById(i);
                }
                return null;
            }

            @Override // androidx.fragment.app.FragmentContainer
            public boolean onHasView() {
                return createFragmentContainer.onHasView() || DialogFragment.this.mDialogCreated;
            }
        };
    }

    @Override // androidx.fragment.app.Fragment
    @MainThread
    public void onAttach(@NonNull Context context) {
        super.onAttach(context);
        this.mViewLifecycleOwnerLiveData.observeForever(this.mObserver);
        if (this.mShownByMe) {
            return;
        }
        this.mDismissed = false;
    }

    @Override // androidx.fragment.app.Fragment
    @MainThread
    public void onCreate(@Nullable Bundle bundle) {
        super.onCreate(bundle);
        this.mHandler = new Handler();
        this.mShowsDialog = this.mContainerId == 0;
        if (bundle != null) {
            this.mStyle = bundle.getInt("android:style", 0);
            this.mTheme = bundle.getInt("android:theme", 0);
            this.mCancelable = bundle.getBoolean("android:cancelable", true);
            this.mShowsDialog = bundle.getBoolean("android:showsDialog", this.mShowsDialog);
            this.mBackStackId = bundle.getInt("android:backStackId", -1);
        }
    }

    @Override // androidx.fragment.app.Fragment
    @MainThread
    public void onDestroyView() {
        super.onDestroyView();
        Dialog dialog = this.mDialog;
        if (dialog != null) {
            this.mViewDestroyed = true;
            dialog.setOnDismissListener(null);
            this.mDialog.dismiss();
            if (!this.mDismissed) {
                onDismiss(this.mDialog);
            }
            this.mDialog = null;
            this.mDialogCreated = false;
        }
    }

    @Override // androidx.fragment.app.Fragment
    @MainThread
    public void onDetach() {
        super.onDetach();
        if (!this.mShownByMe && !this.mDismissed) {
            this.mDismissed = true;
        }
        this.mViewLifecycleOwnerLiveData.removeObserver(this.mObserver);
    }

    @Override // android.content.DialogInterface.OnDismissListener
    public void onDismiss(@NonNull DialogInterface dialogInterface) {
        if (!this.mViewDestroyed) {
            if (FragmentManager.isLoggingEnabled(3)) {
                Log.d("FragmentManager", "onDismiss called for DialogFragment " + this);
            }
            if (!this.mDismissed) {
                this.mDismissed = true;
                this.mShownByMe = false;
                Dialog dialog = this.mDialog;
                if (dialog != null) {
                    dialog.setOnDismissListener(null);
                    this.mDialog.dismiss();
                    if (1 == 0) {
                        if (Looper.myLooper() == this.mHandler.getLooper()) {
                            onDismiss(this.mDialog);
                        } else {
                            this.mHandler.post(this.mDismissRunnable);
                        }
                    }
                }
                this.mViewDestroyed = true;
                if (this.mBackStackId >= 0) {
                    getParentFragmentManager().popBackStack(this.mBackStackId, 1);
                    this.mBackStackId = -1;
                    return;
                }
                BackStackRecord backStackRecord = new BackStackRecord(getParentFragmentManager());
                backStackRecord.remove(this);
                if (1 != 0) {
                    backStackRecord.commitAllowingStateLoss();
                } else {
                    backStackRecord.commit();
                }
            }
        }
    }

    @Override // androidx.fragment.app.Fragment
    @NonNull
    public LayoutInflater onGetLayoutInflater(@Nullable Bundle bundle) {
        LayoutInflater onGetLayoutInflater = super.onGetLayoutInflater(bundle);
        if (this.mShowsDialog && !this.mCreatingDialog) {
            prepareDialog(bundle);
            if (FragmentManager.isLoggingEnabled(2)) {
                Log.d("FragmentManager", "get layout inflater for DialogFragment " + this + " from dialog context");
            }
            Dialog dialog = this.mDialog;
            return dialog != null ? onGetLayoutInflater.cloneInContext(dialog.getContext()) : onGetLayoutInflater;
        }
        if (FragmentManager.isLoggingEnabled(2)) {
            String str = "getting layout inflater for DialogFragment " + this;
            if (this.mShowsDialog) {
                Log.d("FragmentManager", "mCreatingDialog = true: " + str);
                return onGetLayoutInflater;
            }
            Log.d("FragmentManager", "mShowsDialog = false: " + str);
        }
        return onGetLayoutInflater;
    }

    @Override // androidx.fragment.app.Fragment
    @MainThread
    public void onSaveInstanceState(@NonNull Bundle bundle) {
        super.onSaveInstanceState(bundle);
        Dialog dialog = this.mDialog;
        if (dialog != null) {
            Bundle onSaveInstanceState = dialog.onSaveInstanceState();
            onSaveInstanceState.putBoolean("android:dialogShowing", false);
            bundle.putBundle("android:savedDialogState", onSaveInstanceState);
        }
        int i = this.mStyle;
        if (i != 0) {
            bundle.putInt("android:style", i);
        }
        int i2 = this.mTheme;
        if (i2 != 0) {
            bundle.putInt("android:theme", i2);
        }
        boolean z = this.mCancelable;
        if (!z) {
            bundle.putBoolean("android:cancelable", z);
        }
        boolean z2 = this.mShowsDialog;
        if (!z2) {
            bundle.putBoolean("android:showsDialog", z2);
        }
        int i3 = this.mBackStackId;
        if (i3 != -1) {
            bundle.putInt("android:backStackId", i3);
        }
    }

    @Override // androidx.fragment.app.Fragment
    @MainThread
    public void onStart() {
        super.onStart();
        Dialog dialog = this.mDialog;
        if (dialog != null) {
            this.mViewDestroyed = false;
            dialog.show();
            View decorView = this.mDialog.getWindow().getDecorView();
            ViewTreeLifecycleOwner.set(decorView, this);
            ViewTreeViewModelStoreOwner.set(decorView, this);
            ViewTreeSavedStateRegistryOwner.set(decorView, this);
        }
    }

    @Override // androidx.fragment.app.Fragment
    @MainThread
    public void onStop() {
        super.onStop();
        Dialog dialog = this.mDialog;
        if (dialog != null) {
            dialog.hide();
        }
    }

    @Override // androidx.fragment.app.Fragment
    @MainThread
    public void onViewStateRestored(@Nullable Bundle bundle) {
        Bundle bundle2;
        super.onViewStateRestored(bundle);
        if (this.mDialog == null || bundle == null || (bundle2 = bundle.getBundle("android:savedDialogState")) == null) {
            return;
        }
        this.mDialog.onRestoreInstanceState(bundle2);
    }

    @Override // androidx.fragment.app.Fragment
    public void performCreateView(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, @Nullable Bundle bundle) {
        Bundle bundle2;
        super.performCreateView(layoutInflater, viewGroup, bundle);
        if (this.mView != null || this.mDialog == null || bundle == null || (bundle2 = bundle.getBundle("android:savedDialogState")) == null) {
            return;
        }
        this.mDialog.onRestoreInstanceState(bundle2);
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x005b A[Catch: all -> 0x007e, TryCatch #0 {all -> 0x007e, blocks: (B:9:0x000b, B:11:0x0014, B:12:0x002a, B:14:0x003b, B:20:0x0045, B:22:0x004b, B:23:0x0053, B:25:0x005b, B:26:0x0062, B:29:0x0050, B:30:0x007a), top: B:8:0x000b }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void prepareDialog(@androidx.annotation.Nullable android.os.Bundle r7) {
        /*
            r6 = this;
            boolean r0 = r6.mShowsDialog
            if (r0 != 0) goto L5
            return
        L5:
            boolean r0 = r6.mDialogCreated
            if (r0 != 0) goto L84
            r2 = 0
            r3 = 1
            r6.mCreatingDialog = r3     // Catch: java.lang.Throwable -> L7e
            r0 = 3
            boolean r0 = androidx.fragment.app.FragmentManager.isLoggingEnabled(r0)     // Catch: java.lang.Throwable -> L7e
            if (r0 == 0) goto L2a
            java.lang.StringBuilder r1 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L7e
            r1.<init>()     // Catch: java.lang.Throwable -> L7e
            java.lang.String r0 = "onCreateDialog called for DialogFragment "
            r1.append(r0)     // Catch: java.lang.Throwable -> L7e
            r1.append(r6)     // Catch: java.lang.Throwable -> L7e
            java.lang.String r1 = r1.toString()     // Catch: java.lang.Throwable -> L7e
            java.lang.String r0 = "FragmentManager"
            android.util.Log.d(r0, r1)     // Catch: java.lang.Throwable -> L7e
        L2a:
            android.content.Context r1 = r6.requireContext()     // Catch: java.lang.Throwable -> L7e
            int r0 = r6.mTheme     // Catch: java.lang.Throwable -> L7e
            android.app.Dialog r5 = new android.app.Dialog     // Catch: java.lang.Throwable -> L7e
            r5.<init>(r1, r0)     // Catch: java.lang.Throwable -> L7e
            r6.mDialog = r5     // Catch: java.lang.Throwable -> L7e
            boolean r0 = r6.mShowsDialog     // Catch: java.lang.Throwable -> L7e
            if (r0 == 0) goto L7a
            int r1 = r6.mStyle     // Catch: java.lang.Throwable -> L7e
            if (r1 == r3) goto L50
            r0 = 2
            if (r1 == r0) goto L50
            r0 = 3
            if (r1 != r0) goto L53
            android.view.Window r1 = r5.getWindow()     // Catch: java.lang.Throwable -> L7e
            if (r1 == 0) goto L50
            r0 = 24
            r1.addFlags(r0)     // Catch: java.lang.Throwable -> L7e
        L50:
            r5.requestWindowFeature(r3)     // Catch: java.lang.Throwable -> L7e
        L53:
            android.content.Context r1 = r6.getContext()     // Catch: java.lang.Throwable -> L7e
            boolean r0 = r1 instanceof android.app.Activity     // Catch: java.lang.Throwable -> L7e
            if (r0 == 0) goto L62
            android.app.Dialog r0 = r6.mDialog     // Catch: java.lang.Throwable -> L7e
            android.app.Activity r1 = (android.app.Activity) r1     // Catch: java.lang.Throwable -> L7e
            r0.setOwnerActivity(r1)     // Catch: java.lang.Throwable -> L7e
        L62:
            android.app.Dialog r1 = r6.mDialog     // Catch: java.lang.Throwable -> L7e
            boolean r0 = r6.mCancelable     // Catch: java.lang.Throwable -> L7e
            r1.setCancelable(r0)     // Catch: java.lang.Throwable -> L7e
            android.app.Dialog r1 = r6.mDialog     // Catch: java.lang.Throwable -> L7e
            android.content.DialogInterface$OnCancelListener r0 = r6.mOnCancelListener     // Catch: java.lang.Throwable -> L7e
            r1.setOnCancelListener(r0)     // Catch: java.lang.Throwable -> L7e
            android.app.Dialog r1 = r6.mDialog     // Catch: java.lang.Throwable -> L7e
            android.content.DialogInterface$OnDismissListener r0 = r6.mOnDismissListener     // Catch: java.lang.Throwable -> L7e
            r1.setOnDismissListener(r0)     // Catch: java.lang.Throwable -> L7e
            r6.mDialogCreated = r3     // Catch: java.lang.Throwable -> L7e
            goto L82
        L7a:
            r0 = 0
            r6.mDialog = r0     // Catch: java.lang.Throwable -> L7e
            goto L82
        L7e:
            r0 = move-exception
            r6.mCreatingDialog = r2
            throw r0
        L82:
            r6.mCreatingDialog = r2
        L84:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.fragment.app.DialogFragment.prepareDialog(android.os.Bundle):void");
    }
}
