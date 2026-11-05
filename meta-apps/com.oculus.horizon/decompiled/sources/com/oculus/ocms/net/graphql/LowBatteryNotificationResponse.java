package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C0Rz;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface LowBatteryNotificationResponse extends C0Rz {

    @GeneratedGraphQL
    @ThreadSafe
    public interface LowBatteryNotification extends C0Rz {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Viewer extends C0Rz {

            @ThreadSafe
            @GeneratedGraphQL
            public interface User extends C0Rz {
            }
        }
    }
}
