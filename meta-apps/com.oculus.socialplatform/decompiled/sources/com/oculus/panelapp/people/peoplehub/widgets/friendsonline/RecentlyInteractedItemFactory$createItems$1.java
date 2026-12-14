package com.oculus.panelapp.people.peoplehub.widgets.friendsonline;

import kotlin.AbstractC14682yJ;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedItemFactory", f = "RecentlyInteractedItemFactory.kt", i = {0, 0, 0, 0, 0, 0, 0}, l = {44}, m = "createItems", n = {"this", "destination$iv$iv", "calledTimeText", "destination$iv$iv", "validSessionUser", "id", "name"}, s = {"L$0", "L$1", "L$3", "L$4", "L$6", "L$8", "L$9"})
/* loaded from: classes2.dex */
public final class RecentlyInteractedItemFactory$createItems$1 extends AbstractC14682yJ {
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public Object L$4;
    public Object L$5;
    public Object L$6;
    public Object L$7;
    public Object L$8;
    public Object L$9;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ RecentlyInteractedItemFactory this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public RecentlyInteractedItemFactory$createItems$1(RecentlyInteractedItemFactory recentlyInteractedItemFactory, InterfaceC14442xk<? super RecentlyInteractedItemFactory$createItems$1> interfaceC14442xk) {
        super(interfaceC14442xk);
        this.this$0 = recentlyInteractedItemFactory;
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.createItems(null, this);
    }
}
