package com.oculus.panelapp.people.peoplehub.data;

import android.content.Context;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.BlendedPeopleTabletPanelApp;
import com.oculus.panelapp.people.coroutines.DispatchersProvider;
import com.oculus.panelapp.people.views.PeopleViewType;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import java.util.List;
import java.util.Set;
import kotlin.AnonymousClass307;
import kotlin.C09192Rq;
import kotlin.C2PO;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000@\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J#\u0010\u0010\u001a\u0004\u0018\u00010\u00112\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u0015H\u0086@ø\u0001\u0000¢\u0006\u0002\u0010\u0016J'\u0010\u0017\u001a\b\u0012\u0004\u0012\u00020\u00110\u00182\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u0015H\u0086@ø\u0001\u0000¢\u0006\u0002\u0010\u0016J'\u0010\u0019\u001a\b\u0012\u0004\u0012\u00020\u00110\u00182\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u0015H\u0086@ø\u0001\u0000¢\u0006\u0002\u0010\u0016R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0017\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\r0\f¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000f\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001a"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/data/ActionsRepository;", "", "panelApp", "Lcom/oculus/panelapp/people/BlendedPeopleTabletPanelApp;", "context", "Landroid/content/Context;", "(Lcom/oculus/panelapp/people/BlendedPeopleTabletPanelApp;Landroid/content/Context;)V", "getContext", "()Landroid/content/Context;", "getPanelApp", "()Lcom/oculus/panelapp/people/BlendedPeopleTabletPanelApp;", "validPartyTypes", "", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getValidPartyTypes", "()Ljava/util/Set;", "createPartyAction", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "viewType", "Lcom/oculus/panelapp/people/views/PeopleViewType;", "(Lcom/oculus/horizoncontent/social/SocialUser;Lcom/oculus/panelapp/people/views/PeopleViewType;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "getPrimaryCTAActions", "", "getSecondaryCTAActions", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class ActionsRepository {

    @NotNull
    public final Context context;

    @NotNull
    public final BlendedPeopleTabletPanelApp panelApp;

    @NotNull
    public final Set<PeopleUserActionType> validPartyTypes;

    @Nullable
    public final Object createPartyAction(@NotNull SocialUser socialUser, @NotNull PeopleViewType peopleViewType, @NotNull InterfaceC14442xk<? super PeopleUserAction> interfaceC14442xk) {
        return AnonymousClass307.A00(interfaceC14442xk, DispatchersProvider.INSTANCE.getIO(), new ActionsRepository$createPartyAction$2(this, socialUser, peopleViewType, null));
    }

    @NotNull
    public final Context getContext() {
        return this.context;
    }

    @NotNull
    public final BlendedPeopleTabletPanelApp getPanelApp() {
        return this.panelApp;
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0024  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001b  */
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object getPrimaryCTAActions(@org.jetbrains.annotations.NotNull com.oculus.horizoncontent.social.SocialUser r7, @org.jetbrains.annotations.NotNull com.oculus.panelapp.people.views.PeopleViewType r8, @org.jetbrains.annotations.NotNull kotlin.InterfaceC14442xk<? super java.util.List<? extends com.oculus.panelapp.people.views.actions.PeopleUserAction>> r9) {
        /*
            r6 = this;
            boolean r0 = r9 instanceof com.oculus.panelapp.people.peoplehub.data.ActionsRepository$getPrimaryCTAActions$1
            if (r0 == 0) goto L3c
            r5 = r9
            com.oculus.panelapp.people.peoplehub.data.ActionsRepository$getPrimaryCTAActions$1 r5 = (com.oculus.panelapp.people.peoplehub.data.ActionsRepository$getPrimaryCTAActions$1) r5
            int r2 = r5.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L3c
            int r2 = r2 - r1
            r5.label = r2
        L12:
            java.lang.Object r0 = r5.result
            X.2X1 r4 = kotlin.C2X1.COROUTINE_SUSPENDED
            int r1 = r5.label
            r3 = 1
            if (r1 == 0) goto L24
            if (r1 != r3) goto L42
            kotlin.C2g5.A00(r0)
        L20:
            kotlin.C2PO.A0H(r0)
            return r0
        L24:
            kotlin.C2g5.A00(r0)
            com.oculus.panelapp.people.coroutines.DispatchersProvider r0 = com.oculus.panelapp.people.coroutines.DispatchersProvider.INSTANCE
            X.2yw r2 = r0.getIO()
            r1 = 0
            com.oculus.panelapp.people.peoplehub.data.ActionsRepository$getPrimaryCTAActions$2 r0 = new com.oculus.panelapp.people.peoplehub.data.ActionsRepository$getPrimaryCTAActions$2
            r0.<init>(r6, r7, r8, r1)
            r5.label = r3
            java.lang.Object r0 = kotlin.AnonymousClass307.A00(r5, r2, r0)
            if (r0 != r4) goto L20
            return r4
        L3c:
            com.oculus.panelapp.people.peoplehub.data.ActionsRepository$getPrimaryCTAActions$1 r5 = new com.oculus.panelapp.people.peoplehub.data.ActionsRepository$getPrimaryCTAActions$1
            r5.<init>(r6, r9)
            goto L12
        L42:
            java.lang.IllegalStateException r0 = kotlin.C1Gc.A0k()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.peoplehub.data.ActionsRepository.getPrimaryCTAActions(com.oculus.horizoncontent.social.SocialUser, com.oculus.panelapp.people.views.PeopleViewType, X.2xk):java.lang.Object");
    }

    @Nullable
    public final Object getSecondaryCTAActions(@NotNull SocialUser socialUser, @NotNull PeopleViewType peopleViewType, @NotNull InterfaceC14442xk<? super List<? extends PeopleUserAction>> interfaceC14442xk) {
        return AnonymousClass307.A00(interfaceC14442xk, DispatchersProvider.INSTANCE.getIO(), new ActionsRepository$getSecondaryCTAActions$2(this, socialUser, peopleViewType, null));
    }

    @NotNull
    public final Set<PeopleUserActionType> getValidPartyTypes() {
        return this.validPartyTypes;
    }

    public ActionsRepository(@NotNull BlendedPeopleTabletPanelApp blendedPeopleTabletPanelApp, @NotNull Context context) {
        C2PO.A0O(blendedPeopleTabletPanelApp, context);
        this.panelApp = blendedPeopleTabletPanelApp;
        this.context = context;
        this.validPartyTypes = C09192Rq.A00(PeopleUserActionType.CREATE_PARTY_WITH, PeopleUserActionType.CREATE_PARTY_WITH_AUDIO_ONLY, PeopleUserActionType.INVITE_TO_PARTY, PeopleUserActionType.JOIN_PARTY);
    }
}
