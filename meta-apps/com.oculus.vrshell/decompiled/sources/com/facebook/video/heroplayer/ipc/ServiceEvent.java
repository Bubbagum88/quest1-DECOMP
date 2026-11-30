package com.facebook.video.heroplayer.ipc;

import android.util.SparseArray;
import com.facebook.infer.annotation.Nullsafe;
import java.io.Serializable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ServiceEvent implements Serializable {
    public static final String INTENT_BUNDLE_KEY = "ServiceEvent";
    public final EventType mEventType;
    private static final String TAG = "ServiceEvent";
    public static final String INTENT_BUNDLE_PARCELABLE_KEY = TAG + "_PARCELABLE";

    public enum EventType {
        DEBUG_STATS(-1),
        PREFETCH_COMPLETE(0),
        MANIFEST_FETCH_END(1),
        MANIFEST_MISALIGNED(2),
        HTTP_TRANSFER_END(3),
        PREFETCH_CACHE_EVICT(4),
        QUALITY_CHANGED(5),
        SPAN_CHANGED(6),
        QUALITY_SUMMARY(7),
        CACHE_ERROR(8),
        PLAYER_WARNING(9),
        PREFETCH_START(10),
        EXTERNAL_OBSERVER_ESTIMATE(11),
        DATABASE_FULL(12),
        MANIFEST_PARSE_ERROR(13),
        SUGGEST_UNBIND(14),
        PREFETCH_CANCELED(15),
        ABR_DECISION(16),
        SEGMENT_DOWNLOADED(17),
        FRAME_DISPLAYED(18),
        CACHED(19),
        PLAYER_CAPABILITY(20),
        FRAME_DOWNLOADED(21),
        MANIFEST_FAILOVER(22),
        CUSTOM_LIVE_TRACE(23),
        TRACK_SYNC(24),
        CUSTOM_ANALYTICS_EVENT(25),
        CACHE_INSTRUMENTATION(26),
        PREFETCH_TASK_QUEUE_START(27),
        PREFETCH_TASK_QUEUE_EXIT(28),
        PREFETCH_TASK_QUEUE_COMPLETE(29),
        HTTP_TRANSFER_START(30),
        HTTP_TRANSFER_REQUESTED(31),
        CACHE_CHECK_START(32),
        CACHE_CHECK_END(33),
        MEDIA_CODEC_LIFECYCLE(34),
        LATENCY_DECISION(34);

        private static final SparseArray<EventType> mReverseIndex = new SparseArray<>();
        public final int mValue;

        static {
            for (EventType eventType : values()) {
                mReverseIndex.put(eventType.mValue, eventType);
            }
        }

        EventType(int i) {
            this.mValue = i;
        }

        public static EventType fromValue(int i) {
            if (mReverseIndex.get(i) == null) {
                throw new IllegalArgumentException("Invalid EventType value");
            }
            return mReverseIndex.get(i);
        }
    }

    protected ServiceEvent(EventType eventType) {
        this.mEventType = eventType;
    }
}
