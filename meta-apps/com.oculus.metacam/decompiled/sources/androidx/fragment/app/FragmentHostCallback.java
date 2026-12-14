package androidx.fragment.app;

import android.app.Activity;
import android.content.Context;
import android.os.Handler;
import android.view.LayoutInflater;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.core.util.Preconditions;

/* loaded from: classes.dex */
public abstract class FragmentHostCallback<E> extends FragmentContainer {

    @Nullable
    public final Activity mActivity;

    @NonNull
    public final Context mContext;
    public final FragmentManager mFragmentManager;

    @NonNull
    public final Handler mHandler;
    public final int mWindowAnimations;

    @Nullable
    public abstract E onGetHost();

    @NonNull
    public abstract LayoutInflater onGetLayoutInflater();

    public abstract boolean onShouldSaveFragmentState(@NonNull Fragment fragment);

    public abstract void onSupportInvalidateOptionsMenu();

    public FragmentHostCallback(@NonNull FragmentActivity fragmentActivity) {
        Handler handler = new Handler();
        this.mFragmentManager = new FragmentManagerImpl();
        this.mActivity = fragmentActivity;
        Preconditions.checkNotNull(fragmentActivity, "context == null");
        this.mContext = fragmentActivity;
        Preconditions.checkNotNull(handler, "handler == null");
        this.mHandler = handler;
        this.mWindowAnimations = 0;
    }
}
