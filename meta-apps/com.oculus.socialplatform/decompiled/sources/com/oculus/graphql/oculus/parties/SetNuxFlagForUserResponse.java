package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.enums.GraphQLOCSetNuxFlagForUser;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface SetNuxFlagForUserResponse extends InterfaceC02530ar {

    @ThreadSafe
    @GeneratedGraphQL
    public interface SetNuxFlagForUser extends InterfaceC02530ar {
        @Nullable
        GraphQLOCSetNuxFlagForUser getNuxFlag();

        boolean getNuxValue();

        boolean hasNuxValue();
    }

    @Nullable
    SetNuxFlagForUser getSetNuxFlagForUser();
}
