package com.facebook.fresco.ui.common;

import android.util.Log;
import com.facebook.fresco.ui.common.ControllerListener2;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ForwardingControllerListener2.kt */
@Metadata
/* loaded from: classes.dex */
public class ForwardingControllerListener2<I> extends BaseControllerListener2<I> {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private final List<ControllerListener2<I>> listeners = new ArrayList(2);

    public final synchronized void addListener(@NotNull ControllerListener2<I> listener) {
        Intrinsics.checkNotNullParameter(listener, "listener");
        this.listeners.add(listener);
    }

    public final synchronized void removeListener(@NotNull ControllerListener2<I> listener) {
        Intrinsics.checkNotNullParameter(listener, "listener");
        this.listeners.remove(listener);
    }

    /* compiled from: ForwardingControllerListener2.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    @Override // com.facebook.fresco.ui.common.BaseControllerListener2, com.facebook.fresco.ui.common.ControllerListener2
    public void onSubmit(@NotNull String id, @Nullable Object obj, @Nullable ControllerListener2.Extras extras) {
        Intrinsics.checkNotNullParameter(id, "id");
        Iterator<T> it = this.listeners.iterator();
        while (it.hasNext()) {
            try {
                ((ControllerListener2) it.next()).onSubmit(id, obj, extras);
            } catch (Exception e) {
                Log.e("FwdControllerListener2", "InternalListener exception in onSubmit", e);
            }
        }
    }

    @Override // com.facebook.fresco.ui.common.BaseControllerListener2, com.facebook.fresco.ui.common.ControllerListener2
    public void onFinalImageSet(@NotNull String id, @Nullable I i, @Nullable ControllerListener2.Extras extras) {
        Intrinsics.checkNotNullParameter(id, "id");
        Iterator<T> it = this.listeners.iterator();
        while (it.hasNext()) {
            try {
                ((ControllerListener2) it.next()).onFinalImageSet(id, i, extras);
            } catch (Exception e) {
                Log.e("FwdControllerListener2", "InternalListener exception in onFinalImageSet", e);
            }
        }
    }

    @Override // com.facebook.fresco.ui.common.BaseControllerListener2, com.facebook.fresco.ui.common.ControllerListener2
    public void onFailure(@NotNull String id, @Nullable Throwable th, @Nullable ControllerListener2.Extras extras) {
        Intrinsics.checkNotNullParameter(id, "id");
        Iterator<T> it = this.listeners.iterator();
        while (it.hasNext()) {
            try {
                ((ControllerListener2) it.next()).onFailure(id, th, extras);
            } catch (Exception e) {
                Log.e("FwdControllerListener2", "InternalListener exception in onFailure", e);
            }
        }
    }

    @Override // com.facebook.fresco.ui.common.BaseControllerListener2, com.facebook.fresco.ui.common.ControllerListener2
    public void onRelease(@NotNull String id, @Nullable ControllerListener2.Extras extras) {
        Intrinsics.checkNotNullParameter(id, "id");
        Iterator<T> it = this.listeners.iterator();
        while (it.hasNext()) {
            try {
                ((ControllerListener2) it.next()).onRelease(id, extras);
            } catch (Exception e) {
                Log.e("FwdControllerListener2", "InternalListener exception in onRelease", e);
            }
        }
    }

    @Override // com.facebook.fresco.ui.common.BaseControllerListener2, com.facebook.fresco.ui.common.ControllerListener2
    public void onIntermediateImageSet(@NotNull String id, @Nullable I i) {
        Intrinsics.checkNotNullParameter(id, "id");
        Iterator<T> it = this.listeners.iterator();
        while (it.hasNext()) {
            try {
                ((ControllerListener2) it.next()).onIntermediateImageSet(id, i);
            } catch (Exception e) {
                Log.e("FwdControllerListener2", "InternalListener exception in onIntermediateImageSet", e);
            }
        }
    }

    @Override // com.facebook.fresco.ui.common.BaseControllerListener2, com.facebook.fresco.ui.common.ControllerListener2
    public void onIntermediateImageFailed(@NotNull String id) {
        Intrinsics.checkNotNullParameter(id, "id");
        Iterator<T> it = this.listeners.iterator();
        while (it.hasNext()) {
            try {
                ((ControllerListener2) it.next()).onIntermediateImageFailed(id);
            } catch (Exception e) {
                Log.e("FwdControllerListener2", "InternalListener exception in onIntermediateImageFailed", e);
            }
        }
    }

    @Override // com.facebook.fresco.ui.common.BaseControllerListener2, com.facebook.fresco.ui.common.ControllerListener2
    public void onEmptyEvent(@Nullable Object obj) {
        Iterator<T> it = this.listeners.iterator();
        while (it.hasNext()) {
            try {
                ((ControllerListener2) it.next()).onEmptyEvent(obj);
            } catch (Exception e) {
                Log.e("FwdControllerListener2", "InternalListener exception in onEmptyEvent", e);
            }
        }
    }
}
