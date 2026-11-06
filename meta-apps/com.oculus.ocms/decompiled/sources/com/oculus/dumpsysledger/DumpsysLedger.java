package com.oculus.dumpsysledger;

import android.content.Context;
import com.facebook.ultralight.Dependencies;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import java.io.File;
import java.util.concurrent.BlockingQueue;
import kotlin.C0NL;
import kotlin.InterfaceC02590Uh;

@Dependencies({"_UL__ULSEP_com_oculus_dumpsysledger_DumpsysLedgerMapper_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class DumpsysLedger {
    public static final String TAG = "DumpsysLedger";
    public final int FAILED_WRITES_LIMIT;
    public final String FILE_DIR;
    public final String FILE_PREFIX;
    public final double FILE_SIZE_LIMIT;
    public C0NL _UL_mInjectionContext;
    public final File file;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<IErrorReporter> mErrorReporter;
    public final BlockingQueue<String> mQueue;
    public final String name;

    /* renamed from: com.oculus.dumpsysledger.DumpsysLedger$1, reason: invalid class name */
    public class AnonymousClass1 implements Runnable {
        public final /* synthetic */ DumpsysLedger this$0;
    }
}
