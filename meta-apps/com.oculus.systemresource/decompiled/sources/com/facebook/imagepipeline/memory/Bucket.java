package com.facebook.imagepipeline.memory;

import androidx.annotation.VisibleForTesting;
import com.facebook.common.internal.Objects;
import com.facebook.infer.annotation.Nullsafe;
import java.util.LinkedList;
import javax.annotation.concurrent.NotThreadSafe;

@NotThreadSafe
@VisibleForTesting
@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
final class Bucket<V> {
    public Bucket(int i, int i2, int i3) {
        Objects.ToStringHelper.checkState(i > 0);
        Objects.ToStringHelper.checkState(i2 >= 0);
        Objects.ToStringHelper.checkState(i3 >= 0);
        new LinkedList();
    }
}
