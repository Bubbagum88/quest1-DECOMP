package com.facebook.wearable.system.location.service.vros;

import android.app.Application;
import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\b\u0010\u0006\u001a\u00020\u0007H\u0017R\u0016\u0010\u0003\u001a\n \u0005*\u0004\u0018\u00010\u00040\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\b"}, d2 = {"Lcom/facebook/wearable/system/location/service/vros/VrosLocationSDKApplication;", "Landroid/app/Application;", "()V", "TAG", "", "kotlin.jvm.PlatformType", "onCreate", "", "fbandroid.java.com.facebook.wearable.system.location.service.vros.vros"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class VrosLocationSDKApplication extends Application {
    /* JADX WARN: Removed duplicated region for block: B:150:0x0284 A[Catch: all -> 0x02b6, TryCatch #1 {all -> 0x02b6, blocks: (B:9:0x0018, B:12:0x001c, B:14:0x002a, B:17:0x0045, B:19:0x0049, B:21:0x004d, B:23:0x0058, B:26:0x005e, B:30:0x006a, B:36:0x007a, B:37:0x007b, B:39:0x007f, B:56:0x00e0, B:141:0x0274, B:143:0x026c, B:149:0x02a5, B:145:0x027b, B:148:0x02a4, B:150:0x0284, B:152:0x0288, B:158:0x02a6, B:160:0x029b, B:162:0x02ad, B:165:0x0038, B:32:0x006b, B:34:0x006f, B:154:0x0291, B:156:0x0295, B:41:0x0088, B:43:0x008c, B:46:0x009b, B:48:0x00a5, B:50:0x00ad, B:51:0x00b1, B:52:0x00c2, B:54:0x00c8, B:58:0x00e7, B:63:0x00f1, B:115:0x026a, B:66:0x01fe, B:67:0x020c, B:76:0x022d, B:77:0x0235, B:79:0x0239, B:81:0x0252, B:83:0x025b, B:86:0x00fd, B:88:0x0101, B:90:0x010a, B:92:0x0114, B:94:0x0126, B:95:0x0129, B:97:0x0133, B:99:0x0136, B:102:0x0139, B:104:0x0144, B:105:0x0147, B:107:0x0151, B:108:0x0154, B:114:0x0263, B:116:0x0161, B:118:0x016c, B:120:0x017f, B:123:0x0185, B:124:0x0193, B:126:0x01b1, B:127:0x01b4, B:129:0x01bc, B:131:0x01c7, B:133:0x01e1, B:135:0x01e4, B:138:0x01eb), top: B:8:0x0018, outer: #2, inners: #0, #4, #7 }] */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0049 A[Catch: all -> 0x02b6, TryCatch #1 {all -> 0x02b6, blocks: (B:9:0x0018, B:12:0x001c, B:14:0x002a, B:17:0x0045, B:19:0x0049, B:21:0x004d, B:23:0x0058, B:26:0x005e, B:30:0x006a, B:36:0x007a, B:37:0x007b, B:39:0x007f, B:56:0x00e0, B:141:0x0274, B:143:0x026c, B:149:0x02a5, B:145:0x027b, B:148:0x02a4, B:150:0x0284, B:152:0x0288, B:158:0x02a6, B:160:0x029b, B:162:0x02ad, B:165:0x0038, B:32:0x006b, B:34:0x006f, B:154:0x0291, B:156:0x0295, B:41:0x0088, B:43:0x008c, B:46:0x009b, B:48:0x00a5, B:50:0x00ad, B:51:0x00b1, B:52:0x00c2, B:54:0x00c8, B:58:0x00e7, B:63:0x00f1, B:115:0x026a, B:66:0x01fe, B:67:0x020c, B:76:0x022d, B:77:0x0235, B:79:0x0239, B:81:0x0252, B:83:0x025b, B:86:0x00fd, B:88:0x0101, B:90:0x010a, B:92:0x0114, B:94:0x0126, B:95:0x0129, B:97:0x0133, B:99:0x0136, B:102:0x0139, B:104:0x0144, B:105:0x0147, B:107:0x0151, B:108:0x0154, B:114:0x0263, B:116:0x0161, B:118:0x016c, B:120:0x017f, B:123:0x0185, B:124:0x0193, B:126:0x01b1, B:127:0x01b4, B:129:0x01bc, B:131:0x01c7, B:133:0x01e1, B:135:0x01e4, B:138:0x01eb), top: B:8:0x0018, outer: #2, inners: #0, #4, #7 }] */
    @Override // android.app.Application
    @android.annotation.SuppressLint({"NewApi"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onCreate() {
        /*
            Method dump skipped, instructions count: 724
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.wearable.system.location.service.vros.VrosLocationSDKApplication.onCreate():void");
    }
}
