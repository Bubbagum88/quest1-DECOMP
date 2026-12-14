package X;

/* renamed from: X.0qr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC10130qr {
    DISABLED,
    ENABLED,
    UPLOAD_SYNC_REQUIRED,
    UPLOAD_SYNCING,
    DOWNLOAD_SYNCING;

    public static EnumC10130qr fromData(EnumC10130qr enumC10130qr, boolean z) {
        if (!z) {
            return DISABLED;
        }
        EnumC10130qr enumC10130qr2 = ENABLED;
        return (enumC10130qr == enumC10130qr2 || enumC10130qr == DISABLED) ? enumC10130qr2 : enumC10130qr;
    }

    public static boolean isEnabled(EnumC10130qr enumC10130qr) {
        return C0SA.A0j(enumC10130qr, DISABLED);
    }

    public static boolean isSyncing(EnumC10130qr enumC10130qr) {
        return enumC10130qr == UPLOAD_SYNCING || enumC10130qr == DOWNLOAD_SYNCING;
    }

    public static boolean isUploadSyncRequired(EnumC10130qr enumC10130qr) {
        return C0S9.A1T(enumC10130qr, UPLOAD_SYNC_REQUIRED);
    }
}
