package com.oculus.panelapp.people.peoplehub.data;

import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.views.PeopleViewType;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import java.util.Iterator;
import kotlin.AbstractC14562xz;
import kotlin.C1Gc;
import kotlin.C2TX;
import kotlin.C2X1;
import kotlin.C2g5;
import kotlin.C32B;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u0004\u0018\u00010\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.panelapp.people.peoplehub.data.ActionsRepository$createPartyAction$2", f = "ActionsRepository.kt", i = {}, l = {43}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class ActionsRepository$createPartyAction$2 extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super PeopleUserAction>, Object> {
    public final /* synthetic */ SocialUser $user;
    public final /* synthetic */ PeopleViewType $viewType;
    public int label;
    public final /* synthetic */ ActionsRepository this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ActionsRepository$createPartyAction$2(ActionsRepository actionsRepository, SocialUser socialUser, PeopleViewType peopleViewType, InterfaceC14442xk<? super ActionsRepository$createPartyAction$2> interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.this$0 = actionsRepository;
        this.$user = socialUser;
        this.$viewType = peopleViewType;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new ActionsRepository$createPartyAction$2(this.this$0, this.$user, this.$viewType, interfaceC14442xk);
    }

    @Override // kotlin.C34i
    @Nullable
    public final Object invoke(@NotNull C32B c32b, @Nullable InterfaceC14442xk<? super PeopleUserAction> interfaceC14442xk) {
        return ((ActionsRepository$createPartyAction$2) create(c32b, interfaceC14442xk)).invokeSuspend(C2TX.A00);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        Object obj2;
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C2g5.A00(obj);
            ActionsRepository actionsRepository = this.this$0;
            SocialUser socialUser = this.$user;
            PeopleViewType peopleViewType = this.$viewType;
            this.label = 1;
            obj = actionsRepository.getPrimaryCTAActions(socialUser, peopleViewType, this);
            if (obj == c2x1) {
                return c2x1;
            }
        } else {
            if (i != 1) {
                throw C1Gc.A0k();
            }
            C2g5.A00(obj);
        }
        ActionsRepository actionsRepository2 = this.this$0;
        Iterator it = ((Iterable) obj).iterator();
        while (true) {
            if (!it.hasNext()) {
                obj2 = null;
                break;
            }
            obj2 = it.next();
            if (actionsRepository2.validPartyTypes.contains(((PeopleUserAction) obj2).getType())) {
                break;
            }
        }
        PeopleUserAction peopleUserAction = (PeopleUserAction) obj2;
        if (peopleUserAction == null) {
            return null;
        }
        peopleUserAction.logButtonClick = false;
        return peopleUserAction;
    }
}
