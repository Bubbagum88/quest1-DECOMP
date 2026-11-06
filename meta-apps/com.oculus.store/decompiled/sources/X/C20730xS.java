package X;

import android.app.Activity;
import android.app.DownloadManager;
import android.content.ComponentCallbacks2;
import android.net.Uri;
import android.os.Build;
import android.util.Log;
import android.webkit.ValueCallback;
import android.widget.Toast;
import androidx.core.content.FileProvider;
import java.io.File;

/* renamed from: X.0xS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C20730xS implements InterfaceC15720nH {
    public static final C20790xZ A06 = new C20790xZ();
    public DownloadManager.Request A00;
    public ValueCallback<Uri[]> A01;
    public File A02;
    public File A03;
    public String A04 = null;
    public final AbstractC05910Op A05;

    public C20730xS(AbstractC05910Op abstractC05910Op) {
        this.A05 = abstractC05910Op;
        abstractC05910Op.A09.add(this);
    }

    public static final Uri A00(C20730xS c20730xS, File file) {
        AbstractC05910Op abstractC05910Op = c20730xS.A05;
        return FileProvider.A00(abstractC05910Op, file, AbstractC10410d4.A0G(abstractC05910Op.getPackageName(), ".fileprovider"));
    }

    public static Boolean A01(String str, String[] strArr) {
        int length = strArr.length;
        boolean z = false;
        int i = 0;
        while (true) {
            if (i >= length) {
                break;
            }
            if (strArr[i].contains(str)) {
                z = true;
                break;
            }
            i++;
        }
        return Boolean.valueOf(z);
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x0048  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String[] A02(java.lang.String[] r6) {
        /*
            int r5 = r6.length
            r1 = 1
            if (r5 == 0) goto L11
            r0 = 0
            if (r5 != r1) goto L4b
            r0 = r6[r0]
            if (r0 == 0) goto L4b
            int r0 = r0.length()
            if (r0 != 0) goto L4b
        L11:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r1)
            boolean r0 = r0.booleanValue()
            r4 = 0
            if (r0 == 0) goto L23
        */
        //  java.lang.String r0 = "*/*"
        /*
            java.lang.String[] r3 = new java.lang.String[]{r0}
        L22:
            return r3
        L23:
            java.lang.String[] r3 = new java.lang.String[r5]
        L25:
            if (r4 >= r5) goto L22
            r2 = r6[r4]
            java.lang.String r0 = "\\.\\w+"
            boolean r0 = r2.matches(r0)
            if (r0 == 0) goto L48
            java.lang.String r1 = "."
            java.lang.String r0 = ""
            java.lang.String r1 = r2.replace(r1, r0)
            android.webkit.MimeTypeMap r0 = android.webkit.MimeTypeMap.getSingleton()
            java.lang.String r0 = r0.getMimeTypeFromExtension(r1)
            if (r0 == 0) goto L48
            r3[r4] = r0
        L45:
            int r4 = r4 + 1
            goto L25
        L48:
            r3[r4] = r2
            goto L45
        L4b:
            r1 = 0
            goto L11
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C20730xS.A02(java.lang.String[]):java.lang.String[]");
    }

    public final void A03(String str) {
        AbstractC05910Op abstractC05910Op = this.A05;
        try {
            ((DownloadManager) AnonymousClass001.A0Z(abstractC05910Op, "download")).enqueue(this.A00);
            Toast.makeText(abstractC05910Op, str, 1).show();
        } catch (IllegalArgumentException | SecurityException e) {
            Log.w("RNCWebViewModule", "Unsupported URI, aborting download", e);
        }
    }

    public final boolean A04(final String str, final String str2) {
        AbstractC05910Op abstractC05910Op = this.A05;
        Activity activityA00 = abstractC05910Op.A00();
        if (Build.VERSION.SDK_INT > 28) {
            return true;
        }
        boolean z = true;
        if (AbstractC20850xf.A00(activityA00, "android.permission.WRITE_EXTERNAL_STORAGE") != 0) {
            z = false;
            ComponentCallbacks2 componentCallbacks2A00 = abstractC05910Op.A00();
            if (componentCallbacks2A00 == null) {
                throw AnonymousClass000.A0Y("Tried to use permissions API while not attached to an Activity.");
            }
            if (!(componentCallbacks2A00 instanceof InterfaceC20800xa)) {
                throw AnonymousClass000.A0Y("Tried to use permissions API but the host Activity doesn't implement PermissionAwareActivity.");
            }
            ((InterfaceC20800xa) componentCallbacks2A00).AKi(new InterfaceC21140yB(this) { // from class: X.0xW
                public final /* synthetic */ C20730xS A00;

                {
                    this.A00 = this;
                }

                @Override // X.InterfaceC21140yB
                public final boolean AGi(int[] iArr, String[] strArr, int i) {
                    if (i != 1) {
                        return false;
                    }
                    if (iArr.length <= 0 || iArr[0] != 0) {
                        Toast.makeText(this.A00.A05, str2, 1).show();
                        return true;
                    }
                    C20730xS c20730xS = this.A00;
                    if (c20730xS.A00 != null) {
                        c20730xS.A03(str);
                    }
                    return true;
                }
            }, new String[]{"android.permission.WRITE_EXTERNAL_STORAGE"}, 1);
        }
        return z;
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0022  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0014  */
    @Override // X.InterfaceC15720nH
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void ADB(int r9, int r10, android.content.Intent r11) {
        /*
            r8 = this;
            android.webkit.ValueCallback<android.net.Uri[]> r0 = r8.A01
            if (r0 == 0) goto L7a
            java.io.File r0 = r8.A02
            r4 = 0
            r3 = 1
            if (r0 == 0) goto L14
            long r1 = r0.length()
            int r0 = (r1 > r4 ? 1 : (r1 == r4 ? 0 : -1))
            r7 = 1
            if (r0 > 0) goto L15
        L14:
            r7 = 0
        L15:
            java.io.File r0 = r8.A03
            if (r0 == 0) goto L22
            long r1 = r0.length()
            int r0 = (r1 > r4 ? 1 : (r1 == r4 ? 0 : -1))
            r6 = 1
            if (r0 > 0) goto L23
        L22:
            r6 = 0
        L23:
            r1 = -1
            r4 = 0
            if (r9 == r3) goto L59
            r0 = 3
            if (r9 != r0) goto L62
            if (r10 == r1) goto L33
            java.lang.String r0 = "onReceiveValue"
            java.lang.NullPointerException r0 = X.AnonymousClass000.A0a(r0)
            throw r0
        L33:
            if (r7 == 0) goto L41
            java.io.File r0 = r8.A02
            A00(r8, r0)
            java.lang.String r0 = "onReceiveValue"
            java.lang.NullPointerException r0 = X.AnonymousClass000.A0a(r0)
            throw r0
        L41:
            if (r6 == 0) goto L4f
            java.io.File r0 = r8.A03
            A00(r8, r0)
            java.lang.String r0 = "onReceiveValue"
            java.lang.NullPointerException r0 = X.AnonymousClass000.A0a(r0)
            throw r0
        L4f:
            r11.getData()
            java.lang.String r0 = "onReceiveValue"
            java.lang.NullPointerException r0 = X.AnonymousClass000.A0a(r0)
            throw r0
        L59:
            android.webkit.ValueCallback<android.net.Uri[]> r5 = r8.A01
            if (r10 == r1) goto L7b
            if (r5 == 0) goto L62
            r5.onReceiveValue(r4)
        L62:
            java.io.File r0 = r8.A02
            if (r0 == 0) goto L6b
            if (r7 != 0) goto L6b
            r0.delete()
        L6b:
            java.io.File r0 = r8.A03
            if (r0 == 0) goto L74
            if (r6 != 0) goto L74
            r0.delete()
        L74:
            r8.A01 = r4
            r8.A02 = r4
            r8.A03 = r4
        L7a:
            return
        L7b:
            if (r7 == 0) goto L8b
            java.io.File r0 = r8.A02
        L7f:
            android.net.Uri r0 = A00(r8, r0)
            android.net.Uri[] r3 = new android.net.Uri[]{r0}
        L87:
            r5.onReceiveValue(r3)
            goto L62
        L8b:
            if (r6 == 0) goto L90
            java.io.File r0 = r8.A03
            goto L7f
        L90:
            r3 = 0
            if (r11 == 0) goto L87
            android.content.ClipData r0 = r11.getClipData()
            if (r0 == 0) goto Lb7
            android.content.ClipData r0 = r11.getClipData()
            int r2 = r0.getItemCount()
            android.net.Uri[] r3 = new android.net.Uri[r2]
            r1 = 0
        La4:
            if (r1 >= r2) goto L87
            android.content.ClipData r0 = r11.getClipData()
            android.content.ClipData$Item r0 = r0.getItemAt(r1)
            android.net.Uri r0 = r0.getUri()
            r3[r1] = r0
            int r1 = r1 + 1
            goto La4
        Lb7:
            android.net.Uri r0 = r11.getData()
            if (r0 == 0) goto L87
            android.net.Uri[] r3 = android.webkit.WebChromeClient.FileChooserParams.parseResult(r1, r11)
            goto L87
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C20730xS.ADB(int, int, android.content.Intent):void");
    }
}
