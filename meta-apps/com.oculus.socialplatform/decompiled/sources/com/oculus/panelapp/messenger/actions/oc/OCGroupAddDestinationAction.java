package com.oculus.panelapp.messenger.actions.oc;

import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.groups.OCGroupAddDestinationMutationImpl;
import com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.model.OCGroupDestination;
import kotlin.C05Q;
import kotlin.C0P1;
import kotlin.C28d;
import kotlin.C2PO;
import kotlin.C2TX;
import kotlin.C34h;
import kotlin.InterfaceC02550aw;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \r2\u00020\u0001:\u0001\rB\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J*\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\b2\u0012\u0010\n\u001a\u000e\u0012\u0004\u0012\u00020\f\u0012\u0004\u0012\u00020\u00060\u000bR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000e"}, d2 = {"Lcom/oculus/panelapp/messenger/actions/oc/OCGroupAddDestinationAction;", "", "panelApp", "Lcom/oculus/panelapp/messenger/MessengerPanelApp;", "(Lcom/oculus/panelapp/messenger/MessengerPanelApp;)V", "performAction", "", "destinationId", "", "groupId", "successCallback", "Lkotlin/Function1;", "Lcom/oculus/panelapp/messenger/model/OCGroupDestination;", "Companion", "arvr.apps.SystemUX.PanelApps.Messenger.messenger_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OCGroupAddDestinationAction {
    public static final String TAG = LoggingUtil.tag(OCGroupAddDestinationAction.class);

    @NotNull
    public final MessengerPanelApp panelApp;

    public OCGroupAddDestinationAction(@NotNull MessengerPanelApp messengerPanelApp) {
        C2PO.A0K(messengerPanelApp, 1);
        this.panelApp = messengerPanelApp;
    }

    public final void performAction(@NotNull String str, @NotNull String str2, @NotNull final C34h<? super OCGroupDestination, C2TX> c34h) {
        C2PO.A0K(str, 0);
        C2PO.A0O(str2, c34h);
        if (this.panelApp.getGraphQLExecutor() == null) {
            C0P1.A01(TAG, "GQL Executor is null");
            return;
        }
        InterfaceC02550aw A03 = C2PO.A03(new OCGroupAddDestinationMutationImpl.Builder().setGroupID(str2).setDestinationID(str));
        GraphQLExecutor graphQLExecutor = this.panelApp.getGraphQLExecutor();
        if (graphQLExecutor != null) {
            graphQLExecutor.fetchOculusResponse("groupAddDestination", A03, new C05Q<C28d<OCGroupAddDestinationResponse>>() { // from class: com.oculus.panelapp.messenger.actions.oc.OCGroupAddDestinationAction$performAction$1
                @Override // kotlin.C05Q
                public void onFailure(@NotNull Throwable t) {
                    C2PO.A0K(t, 0);
                    C0P1.A04(OCGroupAddDestinationAction.TAG, "Failed to add destination to group.", t);
                }

                /* JADX WARN: Code restructure failed: missing block: B:46:0x008f, code lost:
                
                    if (r11 != null) goto L51;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:47:0x0094, code lost:
                
                    r0 = r4.getVrDestination();
                 */
                /* JADX WARN: Code restructure failed: missing block: B:48:0x0098, code lost:
                
                    if (r0 == null) goto L54;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:49:0x009a, code lost:
                
                    r6 = r0.getDisplayName();
                 */
                /* JADX WARN: Code restructure failed: missing block: B:50:0x009e, code lost:
                
                    if (r4 == null) goto L59;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:51:0x00a0, code lost:
                
                    r0 = r4.getVrDestination();
                 */
                /* JADX WARN: Code restructure failed: missing block: B:52:0x00a4, code lost:
                
                    if (r0 == null) goto L59;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:53:0x00a6, code lost:
                
                    r7 = r0.getImage();
                 */
                /* JADX WARN: Code restructure failed: missing block: B:54:0x00aa, code lost:
                
                    if (r7 != null) goto L61;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:55:0x00af, code lost:
                
                    r0 = r4.getVrDestination();
                 */
                /* JADX WARN: Code restructure failed: missing block: B:56:0x00b3, code lost:
                
                    if (r0 == null) goto L64;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:57:0x00b5, code lost:
                
                    r1 = r0.getMaxGroupLaunchCapacity();
                 */
                /* JADX WARN: Code restructure failed: missing block: B:58:0x00b9, code lost:
                
                    if (r5 == null) goto L77;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:59:0x00bb, code lost:
                
                    if (r10 == null) goto L78;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:60:0x00bd, code lost:
                
                    if (r8 == null) goto L79;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:61:0x00bf, code lost:
                
                    if (r6 == null) goto L80;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:62:0x00c1, code lost:
                
                    r1.invoke(new com.oculus.panelapp.messenger.model.OCGroupDestination(r5, r6, r7, r8, r9, r10, r11, java.lang.Integer.valueOf(r1)));
                 */
                /* JADX WARN: Code restructure failed: missing block: B:63:0x00cf, code lost:
                
                    return;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:65:?, code lost:
                
                    return;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:66:?, code lost:
                
                    return;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:67:?, code lost:
                
                    return;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:68:?, code lost:
                
                    return;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:69:0x00ac, code lost:
                
                    r7 = "";
                 */
                /* JADX WARN: Code restructure failed: missing block: B:70:0x00ad, code lost:
                
                    if (r4 == null) goto L64;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:72:0x0092, code lost:
                
                    if (r4 != null) goto L51;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:74:0x00d1, code lost:
                
                    if (r4 == null) goto L49;
                 */
                /* JADX WARN: Removed duplicated region for block: B:27:0x0050  */
                /* JADX WARN: Removed duplicated region for block: B:34:0x0065  */
                @Override // kotlin.C05Q
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public void onSuccess(@org.jetbrains.annotations.Nullable kotlin.C28d<com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse> r14) {
                    /*
                        r13 = this;
                        r1 = 0
                        r6 = 0
                        if (r14 == 0) goto Ld7
                        X.28t r14 = (kotlin.C28t) r14
                        T r0 = r14.A00
                        com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse r0 = (com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse) r0
                        if (r0 == 0) goto Ld7
                        com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse$XocAddDestinationGroup r0 = r0.getXocAddDestinationGroup()
                        if (r0 == 0) goto Ld7
                        com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse$XocAddDestinationGroup$Group r0 = r0.getGroup()
                        if (r0 == 0) goto Ld7
                        com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse$XocAddDestinationGroup$Group$Destinations r0 = r0.getDestinations()
                        if (r0 == 0) goto Ld7
                        com.google.common.collect.ImmutableList r2 = r0.getEdges()
                        if (r2 == 0) goto Ld7
                        int r0 = kotlin.C1Gd.A08(r2)
                        if (r1 > r0) goto Ld4
                        java.lang.Object r0 = r2.get(r1)
                    L2e:
                        com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse$XocAddDestinationGroup$Group$Destinations$Edges r0 = (com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges) r0
                        if (r0 == 0) goto Ld7
                        com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse$XocAddDestinationGroup$Group$Destinations$Edges$Node r4 = r0.getNode()
                        if (r4 == 0) goto Ld8
                        java.lang.String r5 = r4.getId()
                        com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse$XocAddDestinationGroup$Group$Destinations$Edges$Node$InlineGroupLaunch r3 = r4.asInlineGroupLaunch()
                        if (r3 == 0) goto Lda
                        com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse$XocAddDestinationGroup$Group$Destinations$Edges$Node$InlineGroupLaunch$Creator r0 = r3.getCreator()
                        if (r0 == 0) goto Lda
                        java.lang.String r8 = r0.getDisplayName()
                    L4c:
                        java.lang.String r2 = ""
                        if (r3 == 0) goto L62
                        com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse$XocAddDestinationGroup$Group$Destinations$Edges$Node$InlineGroupLaunch$Creator r0 = r3.getCreator()
                        if (r0 == 0) goto L62
                        com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse$XocAddDestinationGroup$Group$Destinations$Edges$Node$InlineGroupLaunch$Creator$ProfilePicture r0 = r0.getProfilePicture()
                        if (r0 == 0) goto L62
                        java.lang.String r9 = r0.getUri()
                        if (r9 != 0) goto L63
                    L62:
                        r9 = r2
                    L63:
                        if (r4 == 0) goto Ld0
                        com.google.common.collect.ImmutableList r0 = r4.getVrAppsForDeeplinkTarget()
                        if (r0 == 0) goto Ld0
                        java.lang.Object r0 = kotlin.C2QE.A00(r0)
                        com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse$XocAddDestinationGroup$Group$Destinations$Edges$Node$VrAppsForDeeplinkTarget r0 = (com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.VrAppsForDeeplinkTarget) r0
                        if (r0 == 0) goto Ld0
                        java.lang.String r10 = r0.getDisplayName()
                    L77:
                        com.google.common.collect.ImmutableList r0 = r4.getVrAppsForDeeplinkTarget()
                        if (r0 == 0) goto L91
                        java.lang.Object r0 = kotlin.C2QE.A00(r0)
                        com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse$XocAddDestinationGroup$Group$Destinations$Edges$Node$VrAppsForDeeplinkTarget r0 = (com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.VrAppsForDeeplinkTarget) r0
                        if (r0 == 0) goto L91
                        com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse$XocAddDestinationGroup$Group$Destinations$Edges$Node$VrAppsForDeeplinkTarget$VrIconImage r0 = r0.getVrIconImage()
                        if (r0 == 0) goto L91
                        java.lang.String r11 = r0.getUri()
                        if (r11 != 0) goto L94
                    L91:
                        r11 = r2
                        if (r4 == 0) goto L9e
                    L94:
                        com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse$XocAddDestinationGroup$Group$Destinations$Edges$Node$VrDestination r0 = r4.getVrDestination()
                        if (r0 == 0) goto L9e
                        java.lang.String r6 = r0.getDisplayName()
                    L9e:
                        if (r4 == 0) goto Lac
                        com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse$XocAddDestinationGroup$Group$Destinations$Edges$Node$VrDestination r0 = r4.getVrDestination()
                        if (r0 == 0) goto Lac
                        java.lang.String r7 = r0.getImage()
                        if (r7 != 0) goto Laf
                    Lac:
                        r7 = r2
                        if (r4 == 0) goto Lb9
                    Laf:
                        com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse$XocAddDestinationGroup$Group$Destinations$Edges$Node$VrDestination r0 = r4.getVrDestination()
                        if (r0 == 0) goto Lb9
                        int r1 = r0.getMaxGroupLaunchCapacity()
                    Lb9:
                        if (r5 == 0) goto Lcf
                        if (r10 == 0) goto Lcf
                        if (r8 == 0) goto Lcf
                        if (r6 == 0) goto Lcf
                        X.34h<com.oculus.panelapp.messenger.model.OCGroupDestination, X.2TX> r0 = r1
                        java.lang.Integer r12 = java.lang.Integer.valueOf(r1)
                        com.oculus.panelapp.messenger.model.OCGroupDestination r4 = new com.oculus.panelapp.messenger.model.OCGroupDestination
                        r4.<init>(r5, r6, r7, r8, r9, r10, r11, r12)
                        r0.invoke(r4)
                    Lcf:
                        return
                    Ld0:
                        r10 = r6
                        if (r4 == 0) goto L91
                        goto L77
                    Ld4:
                        r0 = 0
                        goto L2e
                    Ld7:
                        r4 = r6
                    Ld8:
                        r5 = r6
                        r3 = r6
                    Lda:
                        r8 = r6
                        goto L4c
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.actions.oc.OCGroupAddDestinationAction$performAction$1.onSuccess(X.28d):void");
                }
            });
        }
    }
}
