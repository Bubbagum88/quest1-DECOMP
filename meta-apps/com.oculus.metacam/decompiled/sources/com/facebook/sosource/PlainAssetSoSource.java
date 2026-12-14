package com.facebook.sosource;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.soloader.ExtractFromZipSoSource;
import com.facebook.soloader.SysUtil;
import java.io.File;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PlainAssetSoSource extends ExtractFromZipSoSource {
    public PlainAssetSoSource(Context context, String str) {
        super(context, str, new File(context.getApplicationInfo().sourceDir), "^assets/lib/([^/]+)/([^/]+\\.so)$");
    }

    @Override // com.facebook.soloader.UnpackingSoSource
    public byte[] getDepsBlock() throws IOException {
        return SysUtil.makeApkDepBlock(this.mZipFileName, this.mContext);
    }
}
