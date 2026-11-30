package com.facebook.exoplayer.ipc;

import android.os.Parcel;
import android.os.Parcelable;
import android.util.SparseArray;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VideoPlayerServiceEvent implements Parcelable {
    public static final Parcelable.Creator<VideoPlayerServiceEvent> CREATOR = new Parcelable.Creator<VideoPlayerServiceEvent>() { // from class: com.facebook.exoplayer.ipc.VideoPlayerServiceEvent.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ VideoPlayerServiceEvent[] newArray(int i) {
            return new VideoPlayerServiceEvent[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ VideoPlayerServiceEvent createFromParcel(Parcel parcel) {
            switch (AnonymousClass2.$SwitchMap$com$facebook$exoplayer$ipc$VideoPlayerServiceEvent$EventType[EventType.fromVal(parcel.readInt()).ordinal()]) {
                case 1:
                    return new VpsPrefetchCacheEvictEvent(parcel);
                case 2:
                    return new VpsCacheErrorEvent(parcel);
                case 3:
                    return new VpsPrefetchStartEvent(parcel);
                case 4:
                    return new VpsVideoCacheDatabaseFullEvent(parcel);
                case 5:
                    return new VpsManifestParseErrorEvent(parcel);
                case 6:
                    return null;
                default:
                    throw new IllegalArgumentException("Unknown event type");
            }
        }
    };

    public enum EventType {
        MANIFEST_FETCH_END(1),
        PREFETCH_CACHE_EVICT(4),
        QUALITY_CHANGED(5),
        SPAN_CHANGED(6),
        QUALITY_SUMMARY(7),
        CACHE_ERROR(8),
        PREFETCH_START(10),
        DATABASE_FULL(12),
        MANIFEST_PARSE_ERROR(13),
        SUGGEST_UNBIND(14),
        CACHED(16);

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

        public static EventType fromVal(int i) {
            if (mReverseIndex.get(i) == null) {
                throw new IllegalArgumentException("Invalid EventType value");
            }
            return mReverseIndex.get(i);
        }
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(describeContents());
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        throw new AbstractMethodError("describeContents");
    }

    /* renamed from: com.facebook.exoplayer.ipc.VideoPlayerServiceEvent$2, reason: invalid class name */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$exoplayer$ipc$VideoPlayerServiceEvent$EventType = new int[EventType.values().length];

        static {
            try {
                $SwitchMap$com$facebook$exoplayer$ipc$VideoPlayerServiceEvent$EventType[EventType.PREFETCH_CACHE_EVICT.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$exoplayer$ipc$VideoPlayerServiceEvent$EventType[EventType.CACHE_ERROR.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$facebook$exoplayer$ipc$VideoPlayerServiceEvent$EventType[EventType.PREFETCH_START.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$facebook$exoplayer$ipc$VideoPlayerServiceEvent$EventType[EventType.DATABASE_FULL.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$facebook$exoplayer$ipc$VideoPlayerServiceEvent$EventType[EventType.MANIFEST_PARSE_ERROR.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$facebook$exoplayer$ipc$VideoPlayerServiceEvent$EventType[EventType.SUGGEST_UNBIND.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }
}
