package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C0Rz;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface AssetListAndBinaryIdQueryResponse extends C0Rz {

    @GeneratedGraphQL
    @ThreadSafe
    public interface AppBinaryInfo extends C0Rz {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Info extends C0Rz {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Binary extends C0Rz {

                @ThreadSafe
                @GeneratedGraphQL
                public interface InlineAndroidBinary extends C0Rz {
                }
            }
        }
    }
}
