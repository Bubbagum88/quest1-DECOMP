package X;

import android.content.ComponentName;
import android.content.Context;
import android.media.browse.MediaBrowser;
import android.os.Bundle;
import android.os.Messenger;
import android.os.Process;
import android.support.v4.media.session.MediaSessionCompat$Token;
import androidx.collection.ArrayMap;
import androidx.media.MediaBrowserProtocol;

/* renamed from: X.0nY, reason: invalid class name */
/* loaded from: classes.dex */
public class C0nY implements C00E, C00V, AnonymousClass009 {
    public Messenger A00;
    public C00Z A01;
    public MediaSessionCompat$Token A02;
    public final Context A03;
    public final MediaBrowser A04;
    public final Bundle A05;
    public final AnonymousClass007 A06 = new AnonymousClass007(this);
    public final ArrayMap A07 = new ArrayMap();

    public C0nY(ComponentName componentName, Context context, C00A c00a) {
        this.A03 = context;
        Bundle A0U = AnonymousClass002.A0U();
        this.A05 = A0U;
        A0U.putInt(MediaBrowserProtocol.EXTRA_CLIENT_VERSION, 1);
        this.A05.putInt(MediaBrowserProtocol.EXTRA_CALLING_PID, Process.myPid());
        c00a.mConnectionCallbackInternal = this;
        this.A04 = new MediaBrowser(context, componentName, c00a.mConnectionCallbackFwk, this.A05);
    }
}
