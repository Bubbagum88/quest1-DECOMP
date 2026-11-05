package com.oculus.panelapp.virtualobjects;

import com.oculus.vrshell.panels.FrameCommandChannel;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: VirtualObjectsIpcUtils.kt */
@Metadata
/* loaded from: classes2.dex */
public final class VirtualObjectsIpcUtils {

    @NotNull
    public static final VirtualObjectsIpcUtils INSTANCE = new VirtualObjectsIpcUtils();

    @NotNull
    private static final String IPC_LAYER_ORIGIN = "layerOrigin";

    @NotNull
    private static final String IPC_MIRROR_ANCHOR_NAME = "mirror";

    @NotNull
    private static final String IPC_PORTAL_ANCHOR_NAME = "portal";

    @NotNull
    private static final String IPC_VO_LAYER_ORIGIN = "virtualObject";

    private VirtualObjectsIpcUtils() {
    }

    public final void setLayerOrigin(@NotNull String layerName, @NotNull FrameCommandChannel channel) {
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(channel, "channel");
        if (Intrinsics.areEqual(layerName, "portal")) {
            channel.sendCommand("layerOrigin " + layerName + " virtualObject {\"anchorName\":\"portal\"}");
            return;
        }
        if (Intrinsics.areEqual(layerName, "mirror")) {
            channel.sendCommand("layerOrigin " + layerName + " virtualObject {\"anchorName\":\"mirror\"}");
        }
    }
}
