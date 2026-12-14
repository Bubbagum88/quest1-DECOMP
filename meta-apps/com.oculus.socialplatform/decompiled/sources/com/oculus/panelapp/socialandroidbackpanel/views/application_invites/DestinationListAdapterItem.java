package com.oculus.panelapp.socialandroidbackpanel.views.application_invites;

import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.panelapp.socialandroidbackpanel.graphql.Destination;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0007"}, d2 = {"Lcom/oculus/panelapp/socialandroidbackpanel/views/application_invites/DestinationListAdapterItem;", "", LoggingConstants.DESTINATION, "Lcom/oculus/panelapp/socialandroidbackpanel/graphql/Destination;", "(Lcom/oculus/panelapp/socialandroidbackpanel/graphql/Destination;)V", "getDestination", "()Lcom/oculus/panelapp/socialandroidbackpanel/graphql/Destination;", "arvr.apps.SystemUX.PanelApps.SocialAndroidBackPanel.java.com.oculus.panelapp.socialandroidbackpanel.socialandroidbackpanel_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class DestinationListAdapterItem {

    @NotNull
    public final Destination destination;

    public DestinationListAdapterItem(@NotNull Destination destination) {
        C2PO.A0K(destination, 1);
        this.destination = destination;
    }

    @NotNull
    public final Destination getDestination() {
        return this.destination;
    }
}
