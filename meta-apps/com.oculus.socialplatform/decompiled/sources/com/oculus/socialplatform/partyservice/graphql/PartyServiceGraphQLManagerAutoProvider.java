package com.oculus.socialplatform.partyservice.graphql;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class PartyServiceGraphQLManagerAutoProvider extends C24t<PartyServiceGraphQLManager> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public PartyServiceGraphQLManager m1024get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return new PartyServiceGraphQLManager(this);
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
