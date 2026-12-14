package X;

import android.content.Context;
import android.media.session.MediaSessionManager;

/* renamed from: X.0bi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04550bi {
    public MediaSessionManager A00;
    public Context A01;

    public C04550bi(Context context) {
        if (context.checkCallingOrSelfPermission("android.permission.MEDIA_CONTENT_CONTROL") != 0) {
            throw new SecurityException("Missing permission MEDIA_CONTENT_CONTROL");
        }
        this.A01 = context;
        Object systemService = context.getSystemService((Class<Object>) MediaSessionManager.class);
        C02940Rv.A03(systemService);
        this.A00 = (MediaSessionManager) systemService;
    }
}
