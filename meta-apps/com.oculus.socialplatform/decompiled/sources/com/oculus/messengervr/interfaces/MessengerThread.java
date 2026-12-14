package com.oculus.messengervr.interfaces;

import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import java.util.Optional;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface MessengerThread {

    public enum Folder {
        INBOX("inbox"),
        PENDING("pending");

        public static final Map<String, Folder> ENUM_MAP;
        public final String name;

        static {
            HashMap A0p = AnonymousClass001.A0p();
            for (Folder folder : values()) {
                A0p.put(folder.toString(), folder);
            }
            ENUM_MAP = Collections.unmodifiableMap(A0p);
        }

        @Nullable
        public static Folder get(String str) {
            return ENUM_MAP.get(str);
        }

        @Override // java.lang.Enum
        public String toString() {
            return this.name;
        }

        Folder(String str) {
            this.name = str;
        }
    }

    public enum MessageReadStatus {
        UNKNOWN,
        SENDING,
        SERVER_RECEIVED,
        DELIVERED,
        READ,
        RETRIABLE_ERROR,
        NON_RETRIABLE_ERROR
    }

    boolean equals(@Nullable Object obj);

    @Nullable
    long getE2EEThreadRetentionDays();

    Folder getFolder();

    long getLastActivityTimestampMs();

    Optional<Long> getLastReadWatermarkTimestampMs();

    CallState getOngoingCallState();

    @Nullable
    Pair<String, String> getParticipantProfilePictureUrlsForThreadPicture();

    MessageReadStatus getReadStatus();

    String getSnippet();

    ThreadKey getThreadKey();

    String getThreadName();

    @Nullable
    String getThreadPictureUrl();

    ThreadType getThreadType();

    int hashCode();

    @Nullable
    Boolean isMuted();

    boolean isUnread();
}
