package com.oculus.horizon.cloudstorage2.callable;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.horizon.cloudstorage2.Reporter;
import com.oculus.horizon.cloudstorage2.model.CloudStorage2Metadata;
import com.oculus.library.model.App;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C08m;
import kotlin.C0UQ;
import kotlin.InterfaceC04240eO;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class WriteMetadataToFileProvider extends C08m<WriteMetadataToFile> {
    public final WriteMetadataToFile A00(Reporter reporter, CloudStorage2Metadata cloudStorage2Metadata, App app) {
        Context contextA08 = C08520qb.A08(this);
        try {
            C0UQ.A03(this);
            return new WriteMetadataToFile(this, reporter, cloudStorage2Metadata, app);
        } finally {
            C0UQ.A02();
            C08f.A01(contextA08);
        }
    }

    public WriteMetadataToFileProvider(InterfaceC04240eO interfaceC04240eO) {
        super(interfaceC04240eO);
    }
}
