package com.oculus.panelapp.people.peoplehub.data;

import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.views.PeopleViewType;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import java.util.List;
import kotlin.AbstractC14562xz;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.C2TX;
import kotlin.C2g5;
import kotlin.C32B;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\b\u0012\u0004\u0012\u00020\u00020\u0001*\u00020\u0003H\u008a@"}, d2 = {"<anonymous>", "", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.panelapp.people.peoplehub.data.ActionsRepository$getSecondaryCTAActions$2", f = "ActionsRepository.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class ActionsRepository$getSecondaryCTAActions$2 extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super List<PeopleUserAction>>, Object> {
    public final /* synthetic */ SocialUser $user;
    public final /* synthetic */ PeopleViewType $viewType;
    public int label;
    public final /* synthetic */ ActionsRepository this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ActionsRepository$getSecondaryCTAActions$2(ActionsRepository actionsRepository, SocialUser socialUser, PeopleViewType peopleViewType, InterfaceC14442xk<? super ActionsRepository$getSecondaryCTAActions$2> interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.this$0 = actionsRepository;
        this.$user = socialUser;
        this.$viewType = peopleViewType;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new ActionsRepository$getSecondaryCTAActions$2(this.this$0, this.$user, this.$viewType, interfaceC14442xk);
    }

    @Override // kotlin.C34i
    @Nullable
    public final Object invoke(@NotNull C32B c32b, @Nullable InterfaceC14442xk<? super List<PeopleUserAction>> interfaceC14442xk) {
        return ((ActionsRepository$getSecondaryCTAActions$2) create(c32b, interfaceC14442xk)).invokeSuspend(C2TX.A00);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        if (this.label != 0) {
            throw C1Gc.A0k();
        }
        C2g5.A00(obj);
        List<PeopleUserAction> possibleActions = this.this$0.panelApp.getPossibleActions(this.$user);
        C2PO.A0E(possibleActions);
        List<PeopleUserAction> primaryCTAAction = this.this$0.panelApp.getPrimaryCTAAction(this.$user, this.$viewType);
        C2PO.A0E(primaryCTAAction);
        possibleActions.removeAll(primaryCTAAction);
        return possibleActions;
    }
}
