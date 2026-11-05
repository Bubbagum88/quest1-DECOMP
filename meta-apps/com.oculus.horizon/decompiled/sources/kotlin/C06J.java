package kotlin;

import android.annotation.SuppressLint;
import android.app.Activity;
import android.app.Dialog;
import android.content.Context;
import android.content.DialogInterface;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.Window;
import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.annotation.StyleRes;
import androidx.fragment.app.Fragment;
import androidx.lifecycle.LiveData$LifecycleBoundObserver;
import com.oculus.horizon.R;
import java.util.ArrayList;

/* renamed from: X.06J, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C06J extends Fragment implements DialogInterface.OnDismissListener, DialogInterface.OnCancelListener {
    public static final String SAVED_BACK_STACK_ID = "android:backStackId";
    public static final String SAVED_CANCELABLE = "android:cancelable";
    public static final String SAVED_DIALOG_STATE_TAG = "android:savedDialogState";
    public static final String SAVED_INTERNAL_DIALOG_SHOWING = "android:dialogShowing";
    public static final String SAVED_SHOWS_DIALOG = "android:showsDialog";
    public static final String SAVED_STYLE = "android:style";
    public static final String SAVED_THEME = "android:theme";
    public static final int STYLE_NORMAL = 0;
    public static final int STYLE_NO_FRAME = 2;
    public static final int STYLE_NO_INPUT = 3;
    public static final int STYLE_NO_TITLE = 1;
    public static final String __redex_internal_original_name = "DialogFragment";
    public boolean mCreatingDialog;

    @Nullable
    public Dialog mDialog;
    public boolean mDismissed;
    public Handler mHandler;
    public boolean mShownByMe;
    public boolean mViewDestroyed;
    public Runnable mDismissRunnable = new Runnable() { // from class: X.0Ch
        public static final String __redex_internal_original_name = "DialogFragment$1";

        @Override // java.lang.Runnable
        @SuppressLint({"SyntheticAccessor"})
        public final void run() {
            C06J c06j = this.A00;
            c06j.mOnDismissListener.onDismiss(c06j.mDialog);
        }
    };
    public DialogInterface.OnCancelListener mOnCancelListener = new DialogInterface.OnCancelListener() { // from class: X.0Ci
        @Override // android.content.DialogInterface.OnCancelListener
        @SuppressLint({"SyntheticAccessor"})
        public final void onCancel(@Nullable DialogInterface dialogInterface) {
        }
    };
    public DialogInterface.OnDismissListener mOnDismissListener = new DialogInterface.OnDismissListener() { // from class: X.0Cj
        @Override // android.content.DialogInterface.OnDismissListener
        @SuppressLint({"SyntheticAccessor"})
        public final void onDismiss(@Nullable DialogInterface dialogInterface) {
            C06J c06j = this.A00;
            Dialog dialog = c06j.mDialog;
            if (dialog != null) {
                c06j.onDismiss(dialog);
            }
        }
    };
    public int mStyle = 0;
    public int mTheme = 0;
    public boolean mCancelable = true;
    public boolean mShowsDialog = true;
    public int mBackStackId = -1;
    public C0EP<C0EH> mObserver = new C07970pZ(this);
    public boolean mDialogCreated = false;

    public void dismiss() {
        dismissInternal(false, false);
    }

    public void dismissAllowingStateLoss() {
        dismissInternal(true, false);
    }

    @Override // android.content.DialogInterface.OnCancelListener
    public void onCancel(@NonNull DialogInterface dialogInterface) {
    }

    @NonNull
    @MainThread
    public abstract Dialog onCreateDialog(@Nullable Bundle bundle);

    @Override // androidx.fragment.app.Fragment
    @MainThread
    public void onDestroyView() {
        this.mCalled = true;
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
        this.mCalled = true;
        if (!this.mShownByMe && !this.mDismissed) {
            this.mDismissed = true;
        }
        C06880n2<C0EH> c06880n2 = this.mViewLifecycleOwnerLiveData;
        C0EP<C0EH> c0ep = this.mObserver;
        C0EN.A01("removeObserver");
        C0EM c0emA01 = c06880n2.A01.A01(c0ep);
        if (c0emA01 == null || false == c0emA01.A01) {
            return;
        }
        c0emA01.A01 = false;
        C0EN c0en = c0emA01.A03;
        int i = c0en.A00;
        int i2 = i - 1;
        c0en.A00 = i2;
        if (c0en.A02) {
            return;
        }
        c0en.A02 = true;
        while (i != i2) {
            i = i2;
        }
        c0en.A02 = false;
    }

    @Override // androidx.fragment.app.Fragment
    @MainThread
    public void onStart() {
        this.mCalled = true;
        Dialog dialog = this.mDialog;
        if (dialog != null) {
            this.mViewDestroyed = false;
            dialog.show();
            View decorView = this.mDialog.getWindow().getDecorView();
            decorView.setTag(R.id.view_tree_lifecycle_owner, this);
            decorView.setTag(R.id.view_tree_view_model_store_owner, this);
            decorView.setTag(R.id.view_tree_saved_state_registry_owner, this);
        }
    }

    @Override // androidx.fragment.app.Fragment
    @MainThread
    public void onStop() {
        this.mCalled = true;
        Dialog dialog = this.mDialog;
        if (dialog != null) {
            dialog.hide();
        }
    }

    @Override // androidx.fragment.app.Fragment
    @MainThread
    public void onViewStateRestored(@Nullable Bundle bundle) {
        Bundle bundle2;
        this.mCalled = true;
        if (this.mDialog == null || bundle == null || (bundle2 = bundle.getBundle(SAVED_DIALOG_STATE_TAG)) == null) {
            return;
        }
        this.mDialog.onRestoreInstanceState(bundle2);
    }

    public void setStyle(int i, @StyleRes int i2) {
        this.mStyle = i;
        if (i == 2 || i == 3) {
            this.mTheme = android.R.style.Theme.Panel;
        }
        if (i2 != 0) {
            this.mTheme = i2;
        }
    }

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void setupDialog(@NonNull Dialog dialog, int i) {
        if (i != 1 && i != 2) {
            if (i != 3) {
                return;
            }
            Window window = dialog.getWindow();
            if (window != null) {
                window.addFlags(24);
            }
        }
        dialog.requestWindowFeature(1);
    }

    public int show(@NonNull C0DX c0dx, @Nullable String str) {
        this.mDismissed = false;
        this.mShownByMe = true;
        c0dx.A03(this, str, 0, 1);
        this.mViewDestroyed = false;
        int iA00 = C08050ph.A00((C08050ph) c0dx, false);
        this.mBackStackId = iA00;
        return iA00;
    }

    public void showNow(@NonNull C0F9 c0f9, @Nullable String str) {
        this.mDismissed = false;
        this.mShownByMe = true;
        C08050ph c08050ph = new C08050ph(c0f9);
        c08050ph.A03(this, str, 0, 1);
        if (c08050ph.A0D) {
            throw AnonymousClass000.A0J("This transaction is already being added to the back stack");
        }
        c08050ph.A02.A0W(c08050ph, false);
    }

    private void dismissInternal(boolean z, boolean z2) {
        if (this.mDismissed) {
            return;
        }
        this.mDismissed = true;
        this.mShownByMe = false;
        Dialog dialog = this.mDialog;
        if (dialog != null) {
            dialog.setOnDismissListener(null);
            this.mDialog.dismiss();
            if (!z2) {
                if (Looper.myLooper() == this.mHandler.getLooper()) {
                    onDismiss(this.mDialog);
                } else {
                    this.mHandler.post(this.mDismissRunnable);
                }
            }
        }
        this.mViewDestroyed = true;
        if (this.mBackStackId >= 0) {
            final C0F9 parentFragmentManager = getParentFragmentManager();
            final int i = this.mBackStackId;
            if (i < 0) {
                throw AnonymousClass000.A0H(C003303x.A00(i, "Bad id: "));
            }
            parentFragmentManager.A0V(new C0DD(i) { // from class: X.0Or
                public final int A00;

                {
                    this.A00 = i;
                }

                @Override // kotlin.C0DD
                public final boolean A2U(@NonNull ArrayList<C08050ph> arrayList, @NonNull ArrayList<Boolean> arrayList2) {
                    C0F9 c0f9 = this.A01;
                    int i2 = this.A00;
                    ArrayList<C08050ph> arrayList3 = c0f9.A0C;
                    if (arrayList3 == null) {
                        return false;
                    }
                    int size = arrayList3.size() - 1;
                    while (size >= 0) {
                        if (i2 == arrayList3.get(size).A01) {
                            do {
                                size--;
                                if (size < 0) {
                                    break;
                                }
                            } while (i2 == arrayList3.get(size).A01);
                            if (size == arrayList3.size() - 1) {
                                return false;
                            }
                            for (int size2 = arrayList3.size() - 1; size2 > size; size2--) {
                                arrayList.add(arrayList3.remove(size2));
                                arrayList2.add(true);
                            }
                            return true;
                        }
                        size--;
                    }
                    return false;
                }
            }, false);
            this.mBackStackId = -1;
            return;
        }
        C08050ph c08050ph = new C08050ph(getParentFragmentManager());
        c08050ph.A02(this);
        if (z) {
            C08050ph.A00(c08050ph, true);
        } else {
            C08050ph.A00(c08050ph, false);
        }
    }

    private void prepareDialog(@Nullable Bundle bundle) {
        if (!this.mShowsDialog || this.mDialogCreated) {
            return;
        }
        try {
            this.mCreatingDialog = true;
            Dialog dialogOnCreateDialog = onCreateDialog(bundle);
            this.mDialog = dialogOnCreateDialog;
            if (this.mShowsDialog) {
                setupDialog(dialogOnCreateDialog, this.mStyle);
                Context context = getContext();
                if (context instanceof Activity) {
                    this.mDialog.setOwnerActivity((Activity) context);
                }
                this.mDialog.setCancelable(this.mCancelable);
                this.mDialog.setOnCancelListener(this.mOnCancelListener);
                this.mDialog.setOnDismissListener(this.mOnDismissListener);
                this.mDialogCreated = true;
            } else {
                this.mDialog = null;
            }
        } finally {
            this.mCreatingDialog = false;
        }
    }

    @Override // androidx.fragment.app.Fragment
    @NonNull
    public AbstractC01560Cz createFragmentContainer() {
        final C07700p1 c07700p1 = new C07700p1(this);
        return new AbstractC01560Cz() { // from class: X.0p8
            @Override // kotlin.AbstractC01560Cz
            @Nullable
            public final View A01(int i) {
                AbstractC01560Cz abstractC01560Cz = c07700p1;
                return abstractC01560Cz.A02() ? abstractC01560Cz.A01(i) : this.A00.onFindViewById(i);
            }

            @Override // kotlin.AbstractC01560Cz
            public final boolean A02() {
                return c07700p1.A02() || this.A00.mDialogCreated;
            }
        };
    }

    @Override // android.content.DialogInterface.OnDismissListener
    public void onDismiss(@NonNull DialogInterface dialogInterface) {
        if (this.mViewDestroyed) {
            return;
        }
        dismissInternal(true, true);
    }

    @Nullable
    public View onFindViewById(int i) {
        Dialog dialog = this.mDialog;
        if (dialog != null) {
            return dialog.findViewById(i);
        }
        return null;
    }

    @Override // androidx.fragment.app.Fragment
    @MainThread
    public void onSaveInstanceState(@NonNull Bundle bundle) {
        Dialog dialog = this.mDialog;
        if (dialog != null) {
            Bundle bundleOnSaveInstanceState = dialog.onSaveInstanceState();
            bundleOnSaveInstanceState.putBoolean(SAVED_INTERNAL_DIALOG_SHOWING, false);
            bundle.putBundle(SAVED_DIALOG_STATE_TAG, bundleOnSaveInstanceState);
        }
        int i = this.mStyle;
        if (i != 0) {
            bundle.putInt(SAVED_STYLE, i);
        }
        int i2 = this.mTheme;
        if (i2 != 0) {
            bundle.putInt(SAVED_THEME, i2);
        }
        boolean z = this.mCancelable;
        if (!z) {
            bundle.putBoolean(SAVED_CANCELABLE, z);
        }
        boolean z2 = this.mShowsDialog;
        if (!z2) {
            bundle.putBoolean(SAVED_SHOWS_DIALOG, z2);
        }
        int i3 = this.mBackStackId;
        if (i3 != -1) {
            bundle.putInt(SAVED_BACK_STACK_ID, i3);
        }
    }

    @NonNull
    public final Dialog requireDialog() {
        Dialog dialog = this.mDialog;
        if (dialog != null) {
            return dialog;
        }
        throw AnonymousClass000.A0J(AnonymousClass000.A0U(" does not have a Dialog.", AnonymousClass000.A0d(this, "DialogFragment ")));
    }

    public void setCancelable(boolean z) {
        this.mCancelable = z;
        Dialog dialog = this.mDialog;
        if (dialog != null) {
            dialog.setCancelable(z);
        }
    }

    public void setShowsDialog(boolean z) {
        this.mShowsDialog = z;
    }

    @Override // androidx.fragment.app.Fragment
    @MainThread
    public void onAttach(@NonNull Context context) {
        super.onAttach(context);
        final C06880n2<C0EH> c06880n2 = this.mViewLifecycleOwnerLiveData;
        final C0EP<C0EH> c0ep = this.mObserver;
        C0EN.A01("observeForever");
        C0EM c0em = new C0EN<T>.ObserverWrapper(c0ep) { // from class: X.0j0
            {
                super(this.A00, c0ep);
            }
        };
        C0EN<C0EH>.ObserverWrapper observerWrapperA02 = c06880n2.A01.A02(c0ep, c0em);
        if (observerWrapperA02 instanceof LiveData$LifecycleBoundObserver) {
            throw AnonymousClass000.A0H("Cannot add the same observer with different lifecycles");
        }
        if (observerWrapperA02 == null && true != c0em.A01) {
            c0em.A01 = true;
            C0EN c0en = c0em.A03;
            int i = c0en.A00;
            int i2 = i + 1;
            c0en.A00 = i2;
            if (!c0en.A02) {
                c0en.A02 = true;
                while (i != i2) {
                    i = i2;
                }
                c0en.A02 = false;
            }
            c0en.A02(c0em);
        }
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
        this.mShowsDialog = AnonymousClass000.A1N(this.mContainerId);
        if (bundle != null) {
            this.mStyle = bundle.getInt(SAVED_STYLE, 0);
            this.mTheme = bundle.getInt(SAVED_THEME, 0);
            this.mCancelable = bundle.getBoolean(SAVED_CANCELABLE, true);
            this.mShowsDialog = bundle.getBoolean(SAVED_SHOWS_DIALOG, this.mShowsDialog);
            this.mBackStackId = bundle.getInt(SAVED_BACK_STACK_ID, -1);
        }
    }

    @Override // androidx.fragment.app.Fragment
    @NonNull
    public LayoutInflater onGetLayoutInflater(@Nullable Bundle bundle) {
        LayoutInflater layoutInflater = getLayoutInflater(bundle);
        if (!this.mShowsDialog || this.mCreatingDialog) {
            return layoutInflater;
        }
        prepareDialog(bundle);
        Dialog dialog = this.mDialog;
        return dialog != null ? layoutInflater.cloneInContext(dialog.getContext()) : layoutInflater;
    }

    @Override // androidx.fragment.app.Fragment
    public void performCreateView(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, @Nullable Bundle bundle) {
        Bundle bundle2;
        super.performCreateView(layoutInflater, viewGroup, bundle);
        if (this.mView != null || this.mDialog == null || bundle == null || (bundle2 = bundle.getBundle(SAVED_DIALOG_STATE_TAG)) == null) {
            return;
        }
        this.mDialog.onRestoreInstanceState(bundle2);
    }

    @Nullable
    public Dialog getDialog() {
        return this.mDialog;
    }

    public boolean getShowsDialog() {
        return this.mShowsDialog;
    }

    @StyleRes
    public int getTheme() {
        return this.mTheme;
    }

    public boolean isCancelable() {
        return this.mCancelable;
    }

    public boolean onHasView() {
        return this.mDialogCreated;
    }

    public void show(@NonNull C0F9 c0f9, @Nullable String str) {
        this.mDismissed = false;
        this.mShownByMe = true;
        C08050ph c08050ph = new C08050ph(c0f9);
        c08050ph.A03(this, str, 0, 1);
        C08050ph.A00(c08050ph, false);
    }
}
