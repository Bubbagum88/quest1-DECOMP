package androidx.loader.content;

import X.AnonymousClass000;
import X.AnonymousClass003;
import android.content.Context;
import android.database.ContentObserver;
import android.os.Handler;
import com.facebook.common.stringformat.StringFormatUtil;
import java.io.FileDescriptor;
import java.io.PrintWriter;

/* loaded from: classes.dex */
public class Loader {
    public Context mContext;
    public int mId;
    public OnLoadCompleteListener mListener;
    public OnLoadCanceledListener mOnLoadCanceledListener;
    public boolean mStarted = false;
    public boolean mAbandoned = false;
    public boolean mReset = true;
    public boolean mContentChanged = false;
    public boolean mProcessingChange = false;

    public final class ForceLoadContentObserver extends ContentObserver {
        @Override // android.database.ContentObserver
        public boolean deliverSelfNotifications() {
            return true;
        }

        public ForceLoadContentObserver() {
            super(new Handler());
        }

        @Override // android.database.ContentObserver
        public void onChange(boolean z) {
            Loader.this.onContentChanged();
        }
    }

    public interface OnLoadCanceledListener {
        void onLoadCanceled(Loader loader);
    }

    public interface OnLoadCompleteListener {
        void onLoadComplete(Loader loader, Object obj);
    }

    public void abandon() {
        this.mAbandoned = true;
    }

    public void commitContentChanged() {
        this.mProcessingChange = false;
    }

    public void onAbandon() {
    }

    public boolean onCancelLoad() {
        return false;
    }

    public void onForceLoad() {
    }

    public void onReset() {
    }

    public void onStartLoading() {
    }

    public void onStopLoading() {
    }

    public final void startLoading() {
        this.mStarted = true;
        this.mReset = false;
        this.mAbandoned = false;
        onStartLoading();
    }

    public void stopLoading() {
        this.mStarted = false;
        onStopLoading();
    }

    public String dataToString(Object obj) {
        String str;
        StringBuilder A0V = AnonymousClass003.A0V(64);
        if (obj == null) {
            str = StringFormatUtil.NULL_STRING;
        } else {
            AnonymousClass000.A1Q(obj, A0V);
            str = "}";
        }
        return AnonymousClass000.A0k(str, A0V);
    }

    public void deliverCancellation() {
        OnLoadCanceledListener onLoadCanceledListener = this.mOnLoadCanceledListener;
        if (onLoadCanceledListener != null) {
            onLoadCanceledListener.onLoadCanceled(this);
        }
    }

    public void deliverResult(Object obj) {
        OnLoadCompleteListener onLoadCompleteListener = this.mListener;
        if (onLoadCompleteListener != null) {
            onLoadCompleteListener.onLoadComplete(this, obj);
        }
    }

    public void onContentChanged() {
        if (this.mStarted) {
            onForceLoad();
        } else {
            this.mContentChanged = true;
        }
    }

    public void registerListener(int i, OnLoadCompleteListener onLoadCompleteListener) {
        if (this.mListener != null) {
            throw AnonymousClass000.A0Z("There is already a listener registered");
        }
        this.mListener = onLoadCompleteListener;
        this.mId = i;
    }

    public void registerOnLoadCanceledListener(OnLoadCanceledListener onLoadCanceledListener) {
        if (this.mOnLoadCanceledListener != null) {
            throw AnonymousClass000.A0Z("There is already a listener registered");
        }
        this.mOnLoadCanceledListener = onLoadCanceledListener;
    }

    public void rollbackContentChanged() {
        if (this.mProcessingChange) {
            onContentChanged();
        }
    }

    public boolean takeContentChanged() {
        boolean z = this.mContentChanged;
        this.mContentChanged = false;
        this.mProcessingChange |= z;
        return z;
    }

    public String toString() {
        StringBuilder A0V = AnonymousClass003.A0V(64);
        AnonymousClass000.A1Q(this, A0V);
        A0V.append(" id=");
        A0V.append(this.mId);
        return AnonymousClass000.A0k("}", A0V);
    }

    public void unregisterListener(OnLoadCompleteListener onLoadCompleteListener) {
        OnLoadCompleteListener onLoadCompleteListener2 = this.mListener;
        if (onLoadCompleteListener2 == null) {
            throw AnonymousClass000.A0Z("No listener register");
        }
        if (onLoadCompleteListener2 != onLoadCompleteListener) {
            throw AnonymousClass000.A0X("Attempting to unregister the wrong listener");
        }
        this.mListener = null;
    }

    public void unregisterOnLoadCanceledListener(OnLoadCanceledListener onLoadCanceledListener) {
        OnLoadCanceledListener onLoadCanceledListener2 = this.mOnLoadCanceledListener;
        if (onLoadCanceledListener2 == null) {
            throw AnonymousClass000.A0Z("No listener register");
        }
        if (onLoadCanceledListener2 != onLoadCanceledListener) {
            throw AnonymousClass000.A0X("Attempting to unregister the wrong listener");
        }
        this.mOnLoadCanceledListener = null;
    }

    public Loader(Context context) {
        this.mContext = context.getApplicationContext();
    }

    public boolean cancelLoad() {
        return onCancelLoad();
    }

    public void dump(String str, FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        printWriter.print(str);
        printWriter.print("mId=");
        printWriter.print(this.mId);
        printWriter.print(" mListener=");
        printWriter.println(this.mListener);
        if (this.mStarted || this.mContentChanged || this.mProcessingChange) {
            printWriter.print(str);
            printWriter.print("mStarted=");
            printWriter.print(this.mStarted);
            printWriter.print(" mContentChanged=");
            printWriter.print(this.mContentChanged);
            printWriter.print(" mProcessingChange=");
            printWriter.println(this.mProcessingChange);
        }
        if (this.mAbandoned || this.mReset) {
            printWriter.print(str);
            printWriter.print("mAbandoned=");
            printWriter.print(this.mAbandoned);
            printWriter.print(" mReset=");
            printWriter.println(this.mReset);
        }
    }

    public void forceLoad() {
        onForceLoad();
    }

    public Context getContext() {
        return this.mContext;
    }

    public int getId() {
        return this.mId;
    }

    public boolean isAbandoned() {
        return this.mAbandoned;
    }

    public boolean isReset() {
        return this.mReset;
    }

    public boolean isStarted() {
        return this.mStarted;
    }

    public void reset() {
        onReset();
        this.mReset = true;
        this.mStarted = false;
        this.mAbandoned = false;
        this.mContentChanged = false;
        this.mProcessingChange = false;
    }
}
