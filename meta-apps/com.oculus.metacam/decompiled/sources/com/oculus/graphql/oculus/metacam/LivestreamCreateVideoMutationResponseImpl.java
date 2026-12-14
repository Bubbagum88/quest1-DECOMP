package com.oculus.graphql.oculus.metacam;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.modelutil.GraphQLModel;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;
import org.webrtc.MediaStreamTrack;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LivestreamCreateVideoMutationResponseImpl extends MinimalFragmentModel implements GraphQLModel {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class VrGoLiveVideoCreate extends MinimalFragmentModel implements GraphQLModel {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class StreamSettings extends MinimalFragmentModel implements GraphQLModel {
            @DoNotStrip
            public StreamSettings(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Nullable
            public String getSettingsJsonBlob() {
                return getNullableString("settings_json_blob");
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class Video extends MinimalFragmentModel implements GraphQLModel {
            @DoNotStrip
            public Video(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Nullable
            public String getId() {
                return getNullableString("id");
            }
        }

        @DoNotStrip
        public VrGoLiveVideoCreate(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Nullable
        public StreamSettings getStreamSettings() {
            return (StreamSettings) getTree("stream_settings", StreamSettings.class);
        }

        @Nullable
        public Video getVideo() {
            return (Video) getTree(MediaStreamTrack.VIDEO_TRACK_KIND, Video.class);
        }

        @Nullable
        public String getVideoBroadcastId() {
            return getNullableString("video_broadcast_id");
        }
    }

    @DoNotStrip
    public LivestreamCreateVideoMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Nullable
    public VrGoLiveVideoCreate getVrGoLiveVideoCreate() {
        return (VrGoLiveVideoCreate) getTree("vr_go_live_video_create", VrGoLiveVideoCreate.class);
    }
}
