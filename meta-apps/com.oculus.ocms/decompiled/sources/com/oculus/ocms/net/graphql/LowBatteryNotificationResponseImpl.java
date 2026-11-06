package com.oculus.ocms.net.graphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.ocms.net.graphql.LowBatteryNotificationResponse;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1CJ;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class LowBatteryNotificationResponseImpl extends C1CJ implements LowBatteryNotificationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class LowBatteryNotification extends C1CJ implements LowBatteryNotificationResponse.LowBatteryNotification {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Viewer extends C1CJ implements LowBatteryNotificationResponse.LowBatteryNotification.Viewer {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class User extends C1CJ implements LowBatteryNotificationResponse.LowBatteryNotification.Viewer.User {
                @DoNotStrip
                public User(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @DoNotStrip
            public Viewer(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @DoNotStrip
        public LowBatteryNotification(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @DoNotStrip
    public LowBatteryNotificationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
