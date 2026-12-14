package com.oculus.panelapp.messenger.actions.group;

import android.net.Uri;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.partylaunchhelper.PartyLaunchHelper;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.ThreadType;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.MessengerAPIType;
import com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteView;
import com.oculus.vrshell.SystemUXRoute;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C16T;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C2PO;
import kotlin.C2QE;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0002\n\u0000\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\b\u0010\b\u001a\u00020\tH\u0016J\b\u0010\n\u001a\u00020\u000bH\u0016J\b\u0010\f\u001a\u00020\rH\u0016R\u0010\u0010\u0007\u001a\u0004\u0018\u00010\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000e"}, d2 = {"Lcom/oculus/panelapp/messenger/actions/group/AddParticipantToGroup;", "Lcom/oculus/panelapp/messenger/actions/group/GroupAction;", "panelApp", "Lcom/oculus/panelapp/messenger/MessengerPanelApp;", "source", "", "(Lcom/oculus/panelapp/messenger/MessengerPanelApp;Ljava/lang/String;)V", "TAG", "getButtonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "", "performAction", "", "arvr.apps.SystemUX.PanelApps.Messenger.messenger_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class AddParticipantToGroup implements GroupAction {

    @Nullable
    public final String TAG;

    @NotNull
    public final MessengerPanelApp panelApp;

    @NotNull
    public final String source;

    @Override // com.oculus.panelapp.messenger.actions.group.GroupAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.MESSENGER_THREAD_ADD_TO_GROUP;
    }

    @Override // com.oculus.panelapp.messenger.actions.group.GroupAction
    public boolean isRelevant() {
        return this.panelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.VR_GROUPS_M2) && C1Gc.A0a(this.panelApp).getType() == MessengerAPIType.COMMUNICATOR;
    }

    @Override // com.oculus.panelapp.messenger.actions.group.GroupAction
    public void performAction() {
        String str;
        String valueOf = String.valueOf(C1Gc.A0B(C1Gc.A0a(this.panelApp).getCurrentThread()));
        Uri.Builder appendQueryParameter = C16T.A00(PartyLaunchHelper.PATH_INVITE_PARTY).buildUpon().appendQueryParameter("source", this.source);
        if (C1Gc.A0a(this.panelApp).getCurrentThread().getThreadType() == ThreadType.ONE_TO_ONE) {
            Iterable iterable = (Iterable) C1Gd.A0g(C1Gc.A0a(this.panelApp).getThreadParticipants().stream().map(new Function() { // from class: com.oculus.panelapp.messenger.actions.group.AddParticipantToGroup$performAction$particpantIds$1
                @Override // java.util.function.Function
                public /* bridge */ /* synthetic */ Object apply(Object obj) {
                    return Long.valueOf(((MessengerParticipant) obj).getParticipantId());
                }

                public final Long apply(MessengerParticipant messengerParticipant) {
                    return Long.valueOf(messengerParticipant.getParticipantId());
                }
            }));
            C2PO.A0C(iterable);
            StringBuilder A0g = AnonymousClass001.A0g();
            C2QE.A02(A0g, ":", "", "", iterable, null);
            String sb = A0g.toString();
            C2PO.A0E(sb);
            appendQueryParameter.appendQueryParameter(PartyInviteView.THREAD_PARTICIPANTS_PARAMETER, sb);
            valueOf = EncryptionType.OPEN.name();
            str = "encryption_type";
        } else {
            str = "thread_key";
        }
        appendQueryParameter.appendQueryParameter(str, valueOf);
        this.panelApp.actionNavigate(SystemUXRoute.SOCIAL_OVERLAY_PANEL, C1Gc.A0s(appendQueryParameter));
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x0068, code lost:
    
        if (r2 != null) goto L30;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public AddParticipantToGroup(@org.jetbrains.annotations.NotNull com.oculus.panelapp.messenger.MessengerPanelApp r6, @org.jetbrains.annotations.NotNull java.lang.String r7) {
        /*
            r5 = this;
            kotlin.C2PO.A0O(r6, r7)
            r5.<init>()
            r5.panelApp = r6
            r5.source = r7
            java.lang.Class<com.oculus.panelapp.messenger.actions.group.AddParticipantToGroup> r4 = com.oculus.panelapp.messenger.actions.group.AddParticipantToGroup.class
            r3 = 0
            boolean r1 = r4.isAnonymousClass()
            java.lang.String r0 = "Array"
            r2 = 0
            if (r1 != 0) goto L96
            boolean r1 = r4.isLocalClass()
            if (r1 == 0) goto L48
            java.lang.String r2 = r4.getSimpleName()
            java.lang.reflect.Method r0 = r4.getEnclosingMethod()
            r1 = 36
            if (r0 == 0) goto L3a
            kotlin.C2PO.A0E(r2)
            java.lang.String r0 = r0.getName()
        L2f:
            java.lang.String r0 = kotlin.C03K.A02(r1, r0)
            java.lang.String r0 = kotlin.C2RG.A04(r2, r0)
        L37:
            r5.TAG = r0
            return
        L3a:
            java.lang.reflect.Constructor r0 = r4.getEnclosingConstructor()
            if (r0 == 0) goto L7e
            kotlin.C2PO.A0E(r2)
            java.lang.String r0 = r0.getName()
            goto L2f
        L48:
            boolean r1 = r4.isArray()
            if (r1 == 0) goto L6b
            java.lang.Class r3 = r4.getComponentType()
            boolean r1 = r3.isPrimitive()
            if (r1 == 0) goto L37
            java.util.Map<java.lang.String, java.lang.String> r2 = kotlin.C2Sr.A01
            java.lang.String r1 = r3.getName()
            java.lang.String r1 = kotlin.C1Gf.A0O(r1, r2)
            if (r1 == 0) goto L37
            java.lang.String r2 = kotlin.C03K.A05(r1, r0)
            if (r2 != 0) goto L96
            goto L37
        L6b:
            java.util.Map<java.lang.String, java.lang.String> r1 = kotlin.C2Sr.A01
            java.lang.String r0 = r4.getName()
            java.lang.Object r0 = r1.get(r0)
            java.lang.String r0 = (java.lang.String) r0
            if (r0 != 0) goto L37
            java.lang.String r0 = r4.getSimpleName()
            goto L37
        L7e:
            kotlin.C2PO.A0E(r2)
            r0 = 6
            int r1 = kotlin.C2RG.A02(r2, r1, r3, r0)
            r0 = -1
            if (r1 == r0) goto L96
            int r1 = r1 + 1
            int r0 = r2.length()
            java.lang.String r2 = r2.substring(r1, r0)
            kotlin.C2PO.A0E(r2)
        L96:
            r0 = r2
            goto L37
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.actions.group.AddParticipantToGroup.<init>(com.oculus.panelapp.messenger.MessengerPanelApp, java.lang.String):void");
    }

    @Override // com.oculus.panelapp.messenger.actions.group.GroupAction
    public void execute() {
        performAction();
    }
}
