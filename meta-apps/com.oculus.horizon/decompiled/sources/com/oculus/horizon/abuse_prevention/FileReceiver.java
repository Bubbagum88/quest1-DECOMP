package com.oculus.horizon.abuse_prevention;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import androidx.core.content.FileProvider;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.signature.SignatureHelper;
import java.io.File;
import java.io.IOException;
import java.util.UUID;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass062;
import kotlin.AnonymousClass123;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class FileReceiver extends BroadcastReceiver {
    public static final String TAG = "FileReceiver";
    public static final String URI_KEY = "URI";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<FileReceiverManager> mFileReceiverManager;

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) throws IOException {
        String str;
        String str2;
        AnonymousClass062 anonymousClass062A0H = C08530qc.A0H(context, AnonymousClass123.A4k);
        this.mFileReceiverManager = anonymousClass062A0H;
        FileReceiverManager fileReceiverManager = (FileReceiverManager) anonymousClass062A0H.get();
        if (SignatureHelper.A02(context, "com.oculus.vrshell") || (C08530qc.A1W() && C08530qc.A0P(fileReceiverManager.mDeviceConfigClient).A0G("oculus_shared_horizon:oculus_is_trusted_user") && SignatureHelper.A01(context, "com.oculus.vrshell"))) {
            String action = intent.getAction();
            if (FileReceiverManager.ACTION_REQUEST_EVIDENCE_VIDEO.equals(action)) {
                String stringExtra = intent.getStringExtra("recording_uuid");
                try {
                    if (stringExtra == null) {
                        throw AnonymousClass000.A0H("recordingUUID is null");
                    }
                    UUID uuidFromString = UUID.fromString(stringExtra);
                    if (!uuidFromString.toString().equals(stringExtra)) {
                        throw AnonymousClass000.A0H(StringFormatUtil.formatStrLocaleSafe("recording UUID '%s' does not match parsed '%s'", stringExtra, uuidFromString.toString()));
                    }
                    File fileA0C = AnonymousClass000.A0C(C08530qc.A0e(context, AbuseReportFileUtils.STAGING_PATH, File.separator, stringExtra), AbuseReportFileUtils.VIDEO_RECORDING_FILE);
                    if (fileA0C.exists()) {
                        Uri uriForFile = FileProvider.getUriForFile(context, FileReceiverManager.AUTHORITY, fileA0C);
                        str = FileReceiverManager.TAG;
                        if (uriForFile != null) {
                            context.grantUriPermission("com.oculus.vrshell", uriForFile, 1);
                            Bundle bundleA06 = AnonymousClass000.A06();
                            bundleA06.putString(URI_KEY, uriForFile.toString());
                            setResultExtras(bundleA06);
                            return;
                        }
                        str2 = "error getting contentUri";
                    } else {
                        try {
                            C0Qr.A0Q(FileReceiverManager.TAG, "Path '%s' does not exist", fileA0C.getCanonicalPath());
                        } catch (IOException e) {
                            C0Qr.A0I(FileReceiverManager.TAG, "error getting canonical path", e);
                        }
                    }
                } catch (IllegalArgumentException e2) {
                    C0Qr.A0N(FileReceiverManager.TAG, "invalid UUID '%s'", e2, stringExtra);
                }
            } else {
                C0Qr.A0Q(FileReceiverManager.TAG, "invalid action: %s", action);
            }
            C0Qr.A0D(TAG, "error in FileReceiverManager");
        }
        str = FileReceiverManager.TAG;
        str2 = "failed to verify first party application check";
        C0Qr.A0D(str, str2);
        C0Qr.A0D(TAG, "error in FileReceiverManager");
    }
}
