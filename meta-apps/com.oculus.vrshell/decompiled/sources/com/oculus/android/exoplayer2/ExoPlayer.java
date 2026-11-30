package com.oculus.android.exoplayer2;

import com.oculus.android.exoplayer2.PlayerMessage;
import com.oculus.android.exoplayer2.source.MediaSource;

/* loaded from: classes.dex */
public interface ExoPlayer extends Player {
    PlayerMessage createMessage(PlayerMessage.Target target);

    void prepare(MediaSource mediaSource);

    @Deprecated
    void sendMessages(ExoPlayerMessage... exoPlayerMessageArr);

    void setSeekParameters(SeekParameters seekParameters);

    @Deprecated
    public static final class ExoPlayerMessage {
        public final Object message;
        public final int messageType = 2;
        public final PlayerMessage.Target target;

        @Deprecated
        public ExoPlayerMessage(PlayerMessage.Target target, int i, Object obj) {
            this.target = target;
            this.message = obj;
        }
    }
}
