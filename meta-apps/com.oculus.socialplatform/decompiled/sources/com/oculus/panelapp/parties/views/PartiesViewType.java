package com.oculus.panelapp.parties.views;

import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.graphql.oculus.calls.OCPymkPurpose;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\b¨\u0006\t"}, d2 = {"Lcom/oculus/panelapp/parties/views/PartiesViewType;", "", "loggingSurfaceType", "Lcom/oculus/common/messengervrlogger/SurfaceType;", "(Ljava/lang/String;ILcom/oculus/common/messengervrlogger/SurfaceType;)V", "getLoggingSurfaceType", "()Lcom/oculus/common/messengervrlogger/SurfaceType;", OCPymkPurpose.PARTIES, "SUGGESTED_DESTINATIONS", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public enum PartiesViewType {
    PARTIES(SurfaceType.PARTIES),
    SUGGESTED_DESTINATIONS(SurfaceType.PARTIES_SUGGESTED_DESTINATIONS);


    @NotNull
    public final SurfaceType loggingSurfaceType;

    @NotNull
    public final SurfaceType getLoggingSurfaceType() {
        return this.loggingSurfaceType;
    }

    PartiesViewType(SurfaceType surfaceType) {
        this.loggingSurfaceType = surfaceType;
    }
}
