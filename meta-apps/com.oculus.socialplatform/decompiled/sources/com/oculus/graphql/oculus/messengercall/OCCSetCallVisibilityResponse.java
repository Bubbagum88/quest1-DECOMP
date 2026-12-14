package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface OCCSetCallVisibilityResponse extends InterfaceC02530ar {

    @ThreadSafe
    @GeneratedGraphQL
    public interface XocSetCallVisibility extends InterfaceC02530ar {
        @Nullable
        String getId();
    }

    @Nullable
    XocSetCallVisibility getXocSetCallVisibility();
}
