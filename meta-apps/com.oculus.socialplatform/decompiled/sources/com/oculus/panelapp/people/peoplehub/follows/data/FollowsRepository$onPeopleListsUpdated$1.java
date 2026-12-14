package com.oculus.panelapp.people.peoplehub.follows.data;

import com.oculus.horizoncontent.profile.ProfilePresenceType;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.fetchers.blended.OCFollowsFetcher;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import kotlin.AbstractC14562xz;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.C2QE;
import kotlin.C2RM;
import kotlin.C2TX;
import kotlin.C2X1;
import kotlin.C2g5;
import kotlin.C32B;
import kotlin.C32k;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.panelapp.people.peoplehub.follows.data.FollowsRepository$onPeopleListsUpdated$1", f = "FollowsRepository.kt", i = {}, l = {51}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class FollowsRepository$onPeopleListsUpdated$1 extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C2TX>, Object> {
    public int label;
    public final /* synthetic */ FollowsRepository this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public FollowsRepository$onPeopleListsUpdated$1(FollowsRepository followsRepository, InterfaceC14442xk<? super FollowsRepository$onPeopleListsUpdated$1> interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.this$0 = followsRepository;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new FollowsRepository$onPeopleListsUpdated$1(this.this$0, interfaceC14442xk);
    }

    @Override // kotlin.C34i
    @Nullable
    public final Object invoke(@NotNull C32B c32b, @Nullable InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return new FollowsRepository$onPeopleListsUpdated$1(this.this$0, interfaceC14442xk).invokeSuspend(C2TX.A00);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        List A07;
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C2g5.A00(obj);
            OCFollowsFetcher oCFollowsFetcher = this.this$0.followsFetcher;
            if (oCFollowsFetcher.getEnoughDataFetched()) {
                List<SocialUser> data = oCFollowsFetcher.getData();
                C2PO.A0E(data);
                FollowsRepository followsRepository = this.this$0;
                ArrayList A0m = AnonymousClass001.A0m();
                for (Object obj2 : data) {
                    SocialUser socialUser = (SocialUser) obj2;
                    if (socialUser.getIsActive(followsRepository.resources) && socialUser.mPresenceIconType == ProfilePresenceType.VR) {
                        A0m.add(obj2);
                    }
                }
                C32k<FollowsResult> c32k = this.this$0.peopleOnlineFlow;
                int i2 = 0;
                if (!(A0m instanceof Collection) || 2 < A0m.size()) {
                    ArrayList A0n = AnonymousClass001.A0n(2);
                    Iterator it = A0m.iterator();
                    while (it.hasNext()) {
                        A0n.add(it.next());
                        i2++;
                        if (i2 == 2) {
                            break;
                        }
                    }
                    A07 = C2RM.A07(A0n);
                } else {
                    A07 = C2QE.A01(A0m);
                }
                FollowsResult followsResult = new FollowsResult(A07, A0m.size());
                this.label = 1;
                if (c32k.emit(followsResult, this) == c2x1) {
                    return c2x1;
                }
            }
        } else {
            if (i != 1) {
                throw C1Gc.A0k();
            }
            C2g5.A00(obj);
        }
        return C2TX.A00;
    }
}
