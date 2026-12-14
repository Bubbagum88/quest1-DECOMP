package android.support.v4.media;

import android.content.Intent;
import android.os.IBinder;
import android.support.v4.media.MediaSession2;
import android.support.v4.media.MediaSessionService2;

/* loaded from: classes.dex */
public abstract class MediaLibraryService2 extends MediaSessionService2 {
    @Override // android.support.v4.media.MediaSessionService2
    public abstract MediaLibrarySession onCreateSession(String str);

    public static final class MediaLibrarySession extends MediaSession2 {

        interface SupportLibraryImpl extends MediaSession2.SupportLibraryImpl {
            IBinder getLegacySessionBinder();
        }

        @Override // android.support.v4.media.MediaSession2
        SupportLibraryImpl getImpl() {
            return (SupportLibraryImpl) super.getImpl();
        }
    }

    @Override // android.support.v4.media.MediaSessionService2
    MediaSessionService2.SupportLibraryImpl createImpl() {
        return new MediaLibraryService2ImplBase();
    }

    @Override // android.support.v4.media.MediaSessionService2, android.app.Service
    public void onCreate() {
        super.onCreate();
        if (!(getSession() instanceof MediaLibrarySession)) {
            throw new RuntimeException("Expected MediaLibrarySession, but returned MediaSession2");
        }
    }

    @Override // android.support.v4.media.MediaSessionService2, android.app.Service
    public IBinder onBind(Intent intent) {
        return super.onBind(intent);
    }
}
