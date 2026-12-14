package androidx.loader.content;

import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.io.FileDescriptor;
import java.io.PrintWriter;

/* loaded from: classes.dex */
public abstract class Loader<D> {
    public boolean mAbandoned;
    public boolean mContentChanged;
    public int mId;
    public OnLoadCompleteListener<D> mListener;
    public boolean mProcessingChange;
    public boolean mReset;
    public boolean mStarted;

    @MainThread
    public abstract void abandon();

    @MainThread
    public abstract boolean cancelLoad();

    @NonNull
    public abstract String dataToString(@Nullable D d);

    @Deprecated
    public abstract void dump(String str, FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr);

    @MainThread
    public abstract void onAbandon();

    @MainThread
    public abstract boolean onCancelLoad();

    @MainThread
    public abstract void onReset();

    @MainThread
    public abstract void onStartLoading();

    @MainThread
    public abstract void onStopLoading();

    @MainThread
    public abstract void reset();

    @MainThread
    public abstract void startLoading();

    @MainThread
    public abstract void stopLoading();

    @MainThread
    public abstract void unregisterListener(@NonNull OnLoadCompleteListener<D> onLoadCompleteListener);
}
