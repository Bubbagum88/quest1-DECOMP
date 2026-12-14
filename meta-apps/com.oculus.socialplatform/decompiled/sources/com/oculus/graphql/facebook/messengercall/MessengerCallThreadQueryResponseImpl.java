package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.messengercall.MessengerCallThreadQueryResponse;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gb;
import kotlin.C1Gc;
import kotlin.C1Gd;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class MessengerCallThreadQueryResponseImpl extends AbstractC02510am implements MessengerCallThreadQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class MessageThread extends AbstractC02510am implements MessengerCallThreadQueryResponse.MessageThread {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class AllBlockees extends AbstractC02510am implements MessengerCallThreadQueryResponse.MessageThread.AllBlockees {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class ProfilePicture extends AbstractC02510am implements MessengerCallThreadQueryResponse.MessageThread.AllBlockees.ProfilePicture {
                @DoNotStrip
                public ProfilePicture(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.facebook.messengercall.MessengerCallThreadQueryResponse.MessageThread.AllBlockees.ProfilePicture
                @Nullable
                public String getUri() {
                    return C1Gd.A0o(this);
                }
            }

            @Override // com.oculus.graphql.facebook.messengercall.MessengerCallThreadQueryResponse.MessageThread.AllBlockees
            @Nullable
            public MessengerCallThreadQueryResponse.MessageThread.AllBlockees.ProfilePicture getProfilePicture() {
                return (MessengerCallThreadQueryResponse.MessageThread.AllBlockees.ProfilePicture) getTree(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE, ProfilePicture.class);
            }

            @DoNotStrip
            public AllBlockees(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.facebook.messengercall.MessengerCallThreadQueryResponse.MessageThread.AllBlockees
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }

            @Override // com.oculus.graphql.facebook.messengercall.MessengerCallThreadQueryResponse.MessageThread.AllBlockees
            @Nullable
            public String getName() {
                return C17194Xx.A0Q(this);
            }
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class RtcCallData extends AbstractC02510am implements MessengerCallThreadQueryResponse.MessageThread.RtcCallData {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class Initiator extends AbstractC02510am implements MessengerCallThreadQueryResponse.MessageThread.RtcCallData.Initiator {
                @DoNotStrip
                public Initiator(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.facebook.messengercall.MessengerCallThreadQueryResponse.MessageThread.RtcCallData.Initiator
                @Nullable
                public String getName() {
                    return C17194Xx.A0Q(this);
                }
            }

            @Override // com.oculus.graphql.facebook.messengercall.MessengerCallThreadQueryResponse.MessageThread.RtcCallData
            @Nullable
            public MessengerCallThreadQueryResponse.MessageThread.RtcCallData.Initiator getInitiator() {
                return (MessengerCallThreadQueryResponse.MessageThread.RtcCallData.Initiator) getTree("initiator", Initiator.class);
            }

            @DoNotStrip
            public RtcCallData(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallThreadQueryResponse.MessageThread
        public ImmutableList<? extends MessengerCallThreadQueryResponse.MessageThread.AllBlockees> getAllBlockees() {
            return getTreeList("all_blockees", AllBlockees.class);
        }

        @Override // com.oculus.graphql.facebook.messengercall.MessengerCallThreadQueryResponse.MessageThread
        @Nullable
        public MessengerCallThreadQueryResponse.MessageThread.RtcCallData getRtcCallData() {
            return (MessengerCallThreadQueryResponse.MessageThread.RtcCallData) getTree("rtc_call_data", RtcCallData.class);
        }

        @DoNotStrip
        public MessageThread(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.facebook.messengercall.MessengerCallThreadQueryResponse
    @Nullable
    public MessengerCallThreadQueryResponse.MessageThread getMessageThread() {
        return (MessengerCallThreadQueryResponse.MessageThread) getTree(C1Gb.A00(18), MessageThread.class);
    }

    @DoNotStrip
    public MessengerCallThreadQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
