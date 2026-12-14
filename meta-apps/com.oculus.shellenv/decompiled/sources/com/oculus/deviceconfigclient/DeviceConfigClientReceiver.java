package com.oculus.deviceconfigclient;

/* loaded from: classes.dex */
public class DeviceConfigClientReceiver extends com.facebook.d.d.b {

    /* renamed from: a, reason: collision with root package name */
    private static final String f93a = "DeviceConfigClientReceiver";

    public static class a implements com.facebook.d.d.a {

        /* renamed from: a, reason: collision with root package name */
        private static boolean f94a = false;

        private static void a(Exception exc, String str) {
            if (f94a) {
                com.facebook.a.a.b.b(DeviceConfigClientReceiver.f93a, exc, str);
            } else {
                com.facebook.a.a.b.d(DeviceConfigClientReceiver.f93a, "Some error occurred.");
            }
        }

        private static void a(String str) {
            if (f94a) {
                com.facebook.a.a.b.c(DeviceConfigClientReceiver.f93a, str);
            }
        }

        private static void a(StringBuilder sb, String str) {
            b(str);
            sb.append(str);
            sb.append("\n");
        }

        private static void a(StringBuilder sb, String str, Exception exc) {
            a(sb, str);
            sb.append(exc);
            sb.append("\n");
        }

        private static void b(String str) {
            if (f94a) {
                com.facebook.a.a.b.d(DeviceConfigClientReceiver.f93a, str);
            } else {
                com.facebook.a.a.b.d(DeviceConfigClientReceiver.f93a, "Some error occurred.");
            }
        }

        /* JADX WARN: Removed duplicated region for block: B:23:0x0068  */
        /* JADX WARN: Removed duplicated region for block: B:36:0x0094 A[Catch: all -> 0x0059, Exception -> 0x00c0, TryCatch #0 {Exception -> 0x00c0, blocks: (B:34:0x008a, B:36:0x0094, B:44:0x00ba), top: B:33:0x008a, outer: #6 }] */
        /* JADX WARN: Removed duplicated region for block: B:44:0x00ba A[Catch: all -> 0x0059, Exception -> 0x00c0, TRY_LEAVE, TryCatch #0 {Exception -> 0x00c0, blocks: (B:34:0x008a, B:36:0x0094, B:44:0x00ba), top: B:33:0x008a, outer: #6 }] */
        @Override // com.facebook.d.d.a
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void a(android.content.Context r14, android.content.Intent r15) {
            /*
                Method dump skipped, instructions count: 245
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientReceiver.a.a(android.content.Context, android.content.Intent):void");
        }
    }

    public DeviceConfigClientReceiver() {
        super("oculus.intent.action.DC_SET_CLIENT_VALUES", new a());
    }
}
