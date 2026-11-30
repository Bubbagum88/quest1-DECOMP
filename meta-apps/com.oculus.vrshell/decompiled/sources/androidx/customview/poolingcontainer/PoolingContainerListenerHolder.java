package androidx.customview.poolingcontainer;

import java.util.ArrayList;
import kotlin.collections.CollectionsKt;

/* compiled from: PoolingContainer.kt */
/* loaded from: classes.dex */
public final class PoolingContainerListenerHolder {
    private final ArrayList<Object> listeners = new ArrayList<>();

    public final void onRelease() {
        for (int lastIndex = CollectionsKt.getLastIndex(this.listeners); lastIndex >= 0; lastIndex--) {
            this.listeners.get(lastIndex);
        }
    }
}
