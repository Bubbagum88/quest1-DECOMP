package android.support.v4.media;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;

/* loaded from: classes.dex */
public abstract class MediaSessionService2 extends Service {
    private final SupportLibraryImpl mImpl = createImpl();

    interface SupportLibraryImpl {
        MediaSession2 getSession();

        IBinder onBind(Intent intent);

        void onCreate(MediaSessionService2 mediaSessionService2);
    }

    public abstract MediaSession2 onCreateSession(String str);

    SupportLibraryImpl createImpl() {
        return new MediaSessionService2ImplBase();
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mImpl.onCreate(this);
    }

    public final MediaSession2 getSession() {
        return this.mImpl.getSession();
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return this.mImpl.onBind(intent);
    }
}
