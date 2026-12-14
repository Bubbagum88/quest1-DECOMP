package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.util.concurrent.ListenableFuture;
import com.oculus.common.build.BuildConfig;

@GwtCompatible(emulated = BuildConfig.IS_NATIVE_MULTIDEX)
/* loaded from: classes.dex */
public abstract class BZ<V> implements ListenableFuture<V> {
}
