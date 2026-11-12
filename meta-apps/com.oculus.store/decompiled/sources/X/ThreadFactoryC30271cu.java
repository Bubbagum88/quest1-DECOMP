package X;

import java.util.concurrent.ThreadFactory;

/* renamed from: X.1cu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ThreadFactoryC30271cu implements ThreadFactory {
    public final int $t;

    public ThreadFactoryC30271cu(int i) {
        this.$t = i;
    }

    @Override // java.util.concurrent.ThreadFactory
    public final Thread newThread(Runnable runnable) {
        String str;
        switch (this.$t) {
            case 0:
                str = "ExoPlayer:AudioTrackReleaseThread";
                break;
            case 1:
                C12060fs.A0P(runnable, 0);
                str = "QPLExecutor";
                break;
            default:
                Thread thread = new Thread(runnable, "MediaCodecPoolV2-ttl");
                thread.setDaemon(true);
                return thread;
        }
        return new Thread(runnable, str);
    }
}
