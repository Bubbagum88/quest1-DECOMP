package androidx.activity.result;

import android.content.Intent;
import android.os.Bundle;
import android.util.Log;
import androidx.activity.result.contract.ActivityResultContract;
import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleEventObserver;
import androidx.lifecycle.LifecycleOwner;
import com.facebook.acra.ErrorReporter;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Map;
import java.util.Random;

/* loaded from: classes.dex */
public abstract class ActivityResultRegistry {
    public Random mRandom = new Random();
    public final Map<Integer, String> mRcToKey = new HashMap();
    public final Map<String, Integer> mKeyToRc = new HashMap();
    public final Map<String, LifecycleContainer> mKeyToLifecycleContainers = new HashMap();
    public ArrayList<String> mLaunchedKeys = new ArrayList<>();
    public final transient Map<String, CallbackAndContract<?>> mKeyToCallback = new HashMap();
    public final Map<String, Object> mParsedPendingResults = new HashMap();
    public final Bundle mPendingResults = new Bundle();

    public static class LifecycleContainer {
        public final Lifecycle mLifecycle;
        public final ArrayList<LifecycleEventObserver> mObservers;

        public abstract void clearObservers();
    }

    /* renamed from: androidx.activity.result.ActivityResultRegistry$1, reason: invalid class name */
    public class AnonymousClass1 implements LifecycleEventObserver {
        public final /* synthetic */ ActivityResultRegistry this$0;
        public final /* synthetic */ ActivityResultCallback val$callback;
        public final /* synthetic */ ActivityResultContract val$contract;
        public final /* synthetic */ String val$key;

        @Override // androidx.lifecycle.LifecycleEventObserver
        public void onStateChanged(@NonNull LifecycleOwner lifecycleOwner, @NonNull Lifecycle.Event event) {
            if (Lifecycle.Event.ON_START.equals(event)) {
                ActivityResultRegistry activityResultRegistry = this.this$0;
                Map<String, CallbackAndContract<?>> map = activityResultRegistry.mKeyToCallback;
                String str = this.val$key;
                ActivityResultCallback activityResultCallback = this.val$callback;
                ActivityResultContract activityResultContract = this.val$contract;
                map.put(str, new CallbackAndContract<>(activityResultCallback, activityResultContract));
                Map<String, Object> map2 = activityResultRegistry.mParsedPendingResults;
                if (map2.containsKey(str)) {
                    Object obj = map2.get(str);
                    map2.remove(str);
                    activityResultCallback.onActivityResult(obj);
                }
                Bundle bundle = activityResultRegistry.mPendingResults;
                ActivityResult activityResult = (ActivityResult) bundle.getParcelable(str);
                if (activityResult != null) {
                    bundle.remove(str);
                    activityResultCallback.onActivityResult(activityResultContract.parseResult(activityResult.mResultCode, activityResult.mData));
                    return;
                }
                return;
            }
            if (Lifecycle.Event.ON_STOP.equals(event)) {
                this.this$0.mKeyToCallback.remove(this.val$key);
            } else {
                if (!Lifecycle.Event.ON_DESTROY.equals(event)) {
                    return;
                }
                this.this$0.unregister(this.val$key);
            }
        }
    }

    public static class CallbackAndContract<O> {
        public final ActivityResultCallback<O> mCallback;
        public final ActivityResultContract<?, O> mContract;

        public CallbackAndContract(ActivityResultCallback<O> activityResultCallback, ActivityResultContract<?, O> activityResultContract) {
            this.mCallback = activityResultCallback;
            this.mContract = activityResultContract;
        }
    }

    public static void bindRcKey(ActivityResultRegistry activityResultRegistry, int i, String str) {
        Map<Integer, String> map = activityResultRegistry.mRcToKey;
        Integer valueOf = Integer.valueOf(i);
        map.put(valueOf, str);
        activityResultRegistry.mKeyToRc.put(str, valueOf);
    }

    @MainThread
    public final boolean dispatchResult(int i, int i2, @Nullable Intent intent) {
        ActivityResultCallback<?> activityResultCallback;
        String str = this.mRcToKey.get(Integer.valueOf(i));
        if (str == null) {
            return false;
        }
        this.mLaunchedKeys.remove(str);
        CallbackAndContract<?> callbackAndContract = this.mKeyToCallback.get(str);
        if (callbackAndContract != null && (activityResultCallback = callbackAndContract.mCallback) != null) {
            activityResultCallback.onActivityResult(callbackAndContract.mContract.parseResult(i2, intent));
            return true;
        }
        this.mParsedPendingResults.remove(str);
        this.mPendingResults.putParcelable(str, new ActivityResult(i2, intent));
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @NonNull
    public final <I, O> ActivityResultLauncher<I> register(@NonNull final String str, @NonNull final ActivityResultContract<I, O> activityResultContract, @NonNull ActivityResultCallback<O> activityResultCallback) {
        final int i;
        Integer num = this.mKeyToRc.get(str);
        if (num != null) {
            i = num.intValue();
        } else {
            int nextInt = this.mRandom.nextInt(2147418112);
            while (true) {
                i = nextInt + ErrorReporter.DEFAULT_OOM_RESERVATION;
                if (!this.mRcToKey.containsKey(Integer.valueOf(i))) {
                    break;
                }
                nextInt = this.mRandom.nextInt(2147418112);
            }
            bindRcKey(this, i, str);
        }
        this.mKeyToCallback.put(str, new CallbackAndContract<>(activityResultCallback, activityResultContract));
        Map<String, Object> map = this.mParsedPendingResults;
        if (map.containsKey(str)) {
            Object obj = map.get(str);
            map.remove(str);
            activityResultCallback.onActivityResult(obj);
        }
        Bundle bundle = this.mPendingResults;
        ActivityResult activityResult = (ActivityResult) bundle.getParcelable(str);
        if (activityResult != null) {
            bundle.remove(str);
            activityResultCallback.onActivityResult(activityResultContract.parseResult(activityResult.mResultCode, activityResult.mData));
        }
        return new ActivityResultLauncher<I>() { // from class: androidx.activity.result.ActivityResultRegistry.3
            @Override // androidx.activity.result.ActivityResultLauncher
            public void unregister() {
                ActivityResultRegistry.this.unregister(str);
            }
        };
    }

    @MainThread
    public final void unregister(@NonNull String str) {
        Integer remove;
        if (!this.mLaunchedKeys.contains(str) && (remove = this.mKeyToRc.remove(str)) != null) {
            this.mRcToKey.remove(remove);
        }
        this.mKeyToCallback.remove(str);
        Map<String, Object> map = this.mParsedPendingResults;
        if (map.containsKey(str)) {
            Log.w("ActivityResultRegistry", "Dropping pending result for request " + str + ": " + map.get(str));
            map.remove(str);
        }
        Bundle bundle = this.mPendingResults;
        if (bundle.containsKey(str)) {
            Log.w("ActivityResultRegistry", "Dropping pending result for request " + str + ": " + bundle.getParcelable(str));
            bundle.remove(str);
        }
        this.mKeyToLifecycleContainers.get(str);
        if (0 != 0) {
            throw new NullPointerException("clearObservers");
        }
    }
}
