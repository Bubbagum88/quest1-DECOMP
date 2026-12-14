package androidx.customview.poolingcontainer;

import android.view.View;
import android.view.ViewGroup;
import androidx.core.app.ActivityCompat;
import androidx.core.view.ViewGroupKt;
import androidx.core.view.ViewKt;
import com.oculus.systemresource.R;
import java.util.ArrayList;
import java.util.Iterator;
import kotlin.Metadata;
import kotlin.jvm.JvmName;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: PoolingContainer.kt */
@Metadata
@JvmName(name = "PoolingContainer")
/* loaded from: classes.dex */
public final class PoolingContainer {

    @NotNull
    private final ArrayList<ActivityCompat.PermissionCompatDelegate> listeners = new ArrayList<>();

    public static final void callPoolingContainerOnRelease(@NotNull View view) {
        Intrinsics.checkNotNullParameter(view, "<this>");
        Iterator<View> it = ViewKt.getAllViews(view).iterator();
        while (it.hasNext()) {
            getPoolingContainerListenerHolder$15762ee(it.next()).onRelease();
        }
    }

    public static final void callPoolingContainerOnReleaseForChildren(@NotNull ViewGroup viewGroup) {
        Intrinsics.checkNotNullParameter(viewGroup, "<this>");
        Iterator<View> it = ViewGroupKt.getChildren(viewGroup).iterator();
        while (it.hasNext()) {
            getPoolingContainerListenerHolder$15762ee(it.next()).onRelease();
        }
    }

    private static final PoolingContainer getPoolingContainerListenerHolder$15762ee(View view) {
        PoolingContainer poolingContainer = (PoolingContainer) view.getTag(R.id.pooling_container_listener_holder_tag);
        if (poolingContainer != null) {
            return poolingContainer;
        }
        PoolingContainer poolingContainer2 = new PoolingContainer();
        view.setTag(R.id.pooling_container_listener_holder_tag, poolingContainer2);
        return poolingContainer2;
    }

    private void onRelease() {
        ArrayList<ActivityCompat.PermissionCompatDelegate> arrayList = this.listeners;
        Intrinsics.checkNotNullParameter(arrayList, "<this>");
        for (int size = arrayList.size() - 1; size >= 0; size--) {
            this.listeners.get(size);
        }
    }
}
