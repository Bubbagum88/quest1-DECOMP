package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC01630Lx;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface AssetListAndBinaryIdQueryResponse extends InterfaceC01630Lx {

    @GeneratedGraphQL
    @ThreadSafe
    public interface AppBinaryInfo extends InterfaceC01630Lx {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Info extends InterfaceC01630Lx {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Binary extends InterfaceC01630Lx {

                @ThreadSafe
                @GeneratedGraphQL
                public interface InlineAndroidBinary extends InterfaceC01630Lx {
                }
            }
        }
    }
}
