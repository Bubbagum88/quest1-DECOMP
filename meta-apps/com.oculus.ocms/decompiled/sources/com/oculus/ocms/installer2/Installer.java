package com.oculus.ocms.installer2;

import android.annotation.SuppressLint;
import android.content.Context;
import android.os.Bundle;
import android.os.ResultReceiver;
import androidx.annotation.VisibleForTesting;
import com.facebook.acra.ErrorReporter;
import com.facebook.acra.util.HttpRequest;
import com.facebook.acra.util.HttpRequestMultipart;
import com.facebook.acra.util.minidump.MinidumpReader;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.horizon.logging.LoggingKeys;
import com.oculus.library.model.InstallerCallbackReceiver;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.ocms.configuration.AppConfig;
import com.oculus.ocms.configuration.MC;
import com.oculus.ocms.configuration.MobileConfigWrapper;
import com.oculus.ocms.db_schema.InstallerDatabase;
import com.oculus.ocms.db_schema.InstallerDatabaseUtil;
import com.oculus.ocms.db_schema.InstallerTaskRecord;
import com.oculus.ocms.db_schema.InstallerTaskRecordDao;
import com.oculus.ocms.db_schema.InstallerTaskRecordDao_Impl;
import com.oculus.ocms.eventhub.EventHub;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.db_schema.TelemetryEventType;
import com.oculus.ocms.eventhub.events.InstallerEvent;
import com.oculus.ocms.file_util.FileOp;
import com.oculus.ocms.installer2.InstallerRequestData;
import com.oculus.ocms.installer2.common.InstallRequestAction;
import com.oculus.ocms.installer2.common.InstallScope;
import com.oculus.ocms.installer2.common.InstallTaskPriority;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.installer2.common.StopReason;
import com.oculus.ocms.installer2.common.TaskFileType;
import com.oculus.ocms.installer2.configuration.InstallEnvironment;
import com.oculus.ocms.installer2.entitlement_ext.EntitlementExt;
import com.oculus.ocms.installer2.exception.Installer2Exception;
import com.oculus.ocms.installer2.shellcmd.Installer2ServiceDumperPlugin;
import com.oculus.ocms.installer2.utils.InstallerAppStatusUpdater;
import com.oculus.userserver.managerservice.IOculusUserManager;
import com.squareup.okhttp.internal.framed.Http2;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ConcurrentHashMap;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass005;
import kotlin.AnonymousClass008;
import kotlin.AnonymousClass067;
import kotlin.C00F;
import kotlin.C01210Hg;
import kotlin.C01750Nw;
import kotlin.C03210aG;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C05901av;
import kotlin.C06G;
import kotlin.C07271iv;
import kotlin.C0F1;
import kotlin.C0IB;
import kotlin.C0IF;
import kotlin.C0J1;
import kotlin.C0J7;
import kotlin.C0LP;
import kotlin.C0Pd;
import kotlin.C0Z0;
import kotlin.C0a8;
import kotlin.C0xV;
import kotlin.C1QF;
import kotlin.C1RC;
import kotlin.C1Rm;
import kotlin.C1Rq;
import kotlin.C1Rv;
import kotlin.C1SP;
import kotlin.C1SU;
import kotlin.C1Sd;
import kotlin.C1Yi;
import kotlin.C1aV;
import kotlin.C1b6;
import kotlin.C1b7;
import kotlin.C1bU;
import kotlin.C1bW;
import kotlin.C1cE;
import kotlin.C1dV;
import kotlin.InterfaceC03180aC;
import kotlin.InterfaceC05211Tm;
import kotlin.InterfaceC06201cn;
import kotlin.Metadata;
import kotlin.Pair;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlinx.coroutines.CoroutineExceptionHandler;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000ì\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010!\n\u0000\n\u0002\u0010 \n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0003\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\b\u0018\u0000 \u00ad\u00012\u00020\u0001:\u0002\u00ad\u0001B/\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b¢\u0006\u0002\u0010\fJ\u001c\u00107\u001a\b\u0012\u0004\u0012\u000209082\f\u0010:\u001a\b\u0012\u0004\u0012\u00020;08H\u0002J\u0010\u0010<\u001a\u00020'2\u0006\u0010=\u001a\u00020\u0016H\u0002J\u0016\u0010>\u001a\b\u0012\u0004\u0012\u00020\u0016082\u0006\u0010\u0002\u001a\u00020\u0003H\u0002J\u001a\u0010?\u001a\u00020\u00142\u0006\u0010\u0002\u001a\u00020\u00032\n\u0010@\u001a\u00060Aj\u0002`BJ\u0006\u0010C\u001a\u00020\u0014J\u000e\u0010D\u001a\u00020\u00142\u0006\u0010\u0002\u001a\u00020\u0003J\u0016\u0010E\u001a\u00020F2\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010G\u001a\u00020\u0012J8\u0010H\u001a\u000e\u0012\u0004\u0012\u00020\u0012\u0012\u0004\u0012\u00020J0I2\u0006\u0010\u0002\u001a\u00020\u00032\n\u0010@\u001a\u00060Kj\u0002`L2\u000e\u0010M\u001a\n\u0012\u0004\u0012\u00020N\u0018\u000108H\u0002J6\u0010O\u001a\u000e\u0012\u0004\u0012\u00020\u0012\u0012\u0004\u0012\u00020J0I2\u0006\u0010\u0002\u001a\u00020\u00032\n\u0010@\u001a\u00060Pj\u0002`Q2\f\u0010R\u001a\b\u0012\u0004\u0012\u00020\u001208H\u0002J\u001a\u0010S\u001a\n\u0012\u0004\u0012\u00020U\u0018\u00010T2\n\u0010V\u001a\u00060\u0012j\u0002`\u0013J\u000e\u0010W\u001a\u00020\u00122\u0006\u0010X\u001a\u00020YJ\u0014\u0010Z\u001a\u0004\u0018\u00010\u00182\n\u0010V\u001a\u00060\u0012j\u0002`\u0013J\u0010\u0010[\u001a\u0004\u0018\u00010\\2\u0006\u0010V\u001a\u00020\u0012J\u000e\u0010]\u001a\u00020\u00122\u0006\u0010X\u001a\u00020YJ(\u0010^\u001a\u00020'2\b\u0010_\u001a\u0004\u0018\u00010`2\n\u0010V\u001a\u00060\u0012j\u0002`\u00132\b\u0010a\u001a\u0004\u0018\u00010bH\u0002J.\u0010c\u001a\u00020'2\u0006\u0010\u0002\u001a\u00020\u00032\n\u0010V\u001a\u00060\u0012j\u0002`\u00132\u0006\u0010d\u001a\u00020\u00162\b\u0010e\u001a\u0004\u0018\u00010fH\u0002J>\u0010g\u001a\u00020'2\u0010\u0010h\u001a\f\u0012\b\u0012\u00060\u0012j\u0002`\u0013082\n\u0010i\u001a\u00060jj\u0002`k2\n\b\u0002\u0010l\u001a\u0004\u0018\u00010m2\n\b\u0002\u0010n\u001a\u0004\u0018\u00010oH\u0002J\u0010\u0010p\u001a\u00020F2\u0006\u0010q\u001a\u00020\u0016H\u0002J\u0006\u0010r\u001a\u00020FJ2\u0010s\u001a\u00020\u00142\u0006\u0010\u0002\u001a\u00020\u00032\u0010\u0010t\u001a\f\u0012\b\u0012\u00060Kj\u0002`L082\u0010\b\u0002\u0010M\u001a\n\u0012\u0004\u0012\u00020N\u0018\u000108J\u001a\u0010u\u001a\u00020\u00142\u0006\u0010\u0002\u001a\u00020\u00032\n\u0010@\u001a\u00060Pj\u0002`QJ8\u0010v\u001a\u00020'2\u0006\u0010\u0002\u001a\u00020\u00032\n\u0010@\u001a\u00060Kj\u0002`L2\b\b\u0002\u0010w\u001a\u00020F2\u0010\b\u0002\u0010M\u001a\n\u0012\u0004\u0012\u00020N\u0018\u000108H\u0003J\u0010\u0010x\u001a\u00020F2\u0006\u0010V\u001a\u00020\u0012H\u0002J\u0010\u0010y\u001a\u00020'2\u0006\u0010z\u001a\u00020\u0016H\u0002J$\u0010{\u001a\u00020\u00142\u0006\u0010\u0002\u001a\u00020\u00032\n\u0010@\u001a\u00060|j\u0002`}2\b\b\u0002\u0010~\u001a\u00020\u007fJ#\u0010\u0080\u0001\u001a\u00020\u00142\u0006\u0010\u0002\u001a\u00020\u00032\n\u0010@\u001a\u00060|j\u0002`}2\u0006\u0010~\u001a\u00020\u007fJ\u0011\u0010\u0081\u0001\u001a\u00020'2\u0006\u0010\u0002\u001a\u00020\u0003H\u0002J\t\u0010\u0082\u0001\u001a\u00020'H\u0002J/\u0010\u0083\u0001\u001a\b\u0012\u0004\u0012\u00020;082\u0007\u0010\u0084\u0001\u001a\u00020o2\u0006\u0010a\u001a\u00020b2\r\u0010\u0085\u0001\u001a\b\u0012\u0004\u0012\u00020;08H\u0002J\u001d\u0010\u0086\u0001\u001a\u00020\u00142\u0006\u0010\u0002\u001a\u00020\u00032\f\u0010@\u001a\b0\u0087\u0001j\u0003`\u0088\u0001J%\u0010\u0089\u0001\u001a\u00020\u00142\u0006\u0010\u0002\u001a\u00020\u00032\t\u0010\u008a\u0001\u001a\u0004\u0018\u00010\u00122\t\b\u0002\u0010\u008b\u0001\u001a\u00020FJ,\u0010\u008c\u0001\u001a\u00020'2\u0006\u0010\u0002\u001a\u00020\u00032\u0010\u0010h\u001a\f\u0012\b\u0012\u00060\u0012j\u0002`\u0013082\u0007\u0010\u008b\u0001\u001a\u00020FH\u0003JÌ\u0001\u0010\u008d\u0001\u001a\u00020'2\u0006\u0010V\u001a\u00020\u00122\b\u0010\u008e\u0001\u001a\u00030\u008f\u00012\u000b\b\u0002\u0010\u0084\u0001\u001a\u0004\u0018\u00010o2\n\b\u0002\u0010a\u001a\u0004\u0018\u00010b2\u000b\b\u0002\u0010\u0090\u0001\u001a\u0004\u0018\u00010\u007f2\t\b\u0002\u0010\u0091\u0001\u001a\u00020F2\u000b\b\u0002\u0010\u0092\u0001\u001a\u0004\u0018\u00010\u00122\n\b\u0002\u0010l\u001a\u0004\u0018\u00010m2\f\b\u0002\u0010\u0093\u0001\u001a\u0005\u0018\u00010\u0094\u00012\u000b\b\u0002\u0010\u0095\u0001\u001a\u0004\u0018\u00010\u00122\u000b\b\u0002\u0010\u0096\u0001\u001a\u0004\u0018\u00010\u00122\u0010\b\u0002\u0010e\u001a\n\u0018\u00010jj\u0004\u0018\u0001`k2\u000b\b\u0002\u0010\u0097\u0001\u001a\u0004\u0018\u00010F2\u000b\b\u0002\u0010\u0098\u0001\u001a\u0004\u0018\u00010\u00122\u000b\b\u0002\u0010\u0099\u0001\u001a\u0004\u0018\u00010\u0012H\u0002¢\u0006\u0003\u0010\u009a\u0001J\u000f\u0010\u009b\u0001\u001a\u00020F2\u0006\u0010V\u001a\u00020\u0012J&\u0010\u009c\u0001\u001a\u00020'2\u0006\u0010V\u001a\u00020\u00122\u0007\u0010\u0090\u0001\u001a\u00020\u007f2\n\b\u0002\u0010_\u001a\u0004\u0018\u00010`H\u0002J\u0014\u0010\u009d\u0001\u001a\u00030\u009e\u00012\b\u0010\u009f\u0001\u001a\u00030\u009e\u0001H\u0002J\u0011\u0010 \u0001\u001a\u00020'2\u0006\u0010\u0002\u001a\u00020\u0003H\u0002J\u001d\u0010¡\u0001\u001a\u00020\u00142\u0006\u0010\u0002\u001a\u00020\u00032\f\u0010@\u001a\b0¢\u0001j\u0003`£\u0001J\u001d\u0010¤\u0001\u001a\u00020\u00142\u0006\u0010\u0002\u001a\u00020\u00032\f\u0010@\u001a\b0¥\u0001j\u0003`¦\u0001J\u001f\u0010§\u0001\u001a\u00020'2\u0006\u0010\u0002\u001a\u00020\u00032\f\u0010@\u001a\b0¥\u0001j\u0003`¦\u0001H\u0002J\u001f\u0010¨\u0001\u001a\u00020'2\u0006\u0010\u0002\u001a\u00020\u00032\f\u0010@\u001a\b0¢\u0001j\u0003`£\u0001H\u0002J%\u0010©\u0001\u001a\u00020'2\u0010\u0010h\u001a\f\u0012\b\u0012\u00060\u0012j\u0002`\u0013082\b\u0010ª\u0001\u001a\u00030\u009e\u0001H\u0002J\u0013\u0010«\u0001\u001a\u00020'H\u0087@ø\u0001\u0000¢\u0006\u0003\u0010¬\u0001R\u0014\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u000f0\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u001e\u0010\u0010\u001a\u0012\u0012\b\u0012\u00060\u0012j\u0002`\u0013\u0012\u0004\u0012\u00020\u00140\u0011X\u0082\u0004¢\u0006\u0002\n\u0000R\u001e\u0010\u0015\u001a\u0012\u0012\b\u0012\u00060\u0012j\u0002`\u0013\u0012\u0004\u0012\u00020\u00160\u0011X\u0082\u0004¢\u0006\u0002\n\u0000R\u001e\u0010\u0017\u001a\u0012\u0012\b\u0012\u00060\u0012j\u0002`\u0013\u0012\u0004\u0012\u00020\u00180\u0011X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u001aX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001b\u001a\u00020\u001cX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001d\u001a\u00020\u001eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0017\u0010\u001f\u001a\b\u0012\u0004\u0012\u00020\u000f0 ¢\u0006\b\n\u0000\u001a\u0004\b!\u0010\"R\u000e\u0010#\u001a\u00020$X\u0082\u0004¢\u0006\u0002\n\u0000R2\u0010%\u001a\u0010\u0012\u0004\u0012\u00020\u0014\u0012\u0004\u0012\u00020'\u0018\u00010&8\u0006@\u0006X\u0087\u000e¢\u0006\u0014\n\u0000\u0012\u0004\b(\u0010)\u001a\u0004\b*\u0010+\"\u0004\b,\u0010-R\u0011\u0010.\u001a\u00020/¢\u0006\b\n\u0000\u001a\u0004\b0\u00101R\u0011\u00102\u001a\u00020\u001e¢\u0006\b\n\u0000\u001a\u0004\b3\u00104R\u0014\u00105\u001a\b\u0012\u0004\u0012\u00020\u001606X\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006®\u0001"}, d2 = {"Lcom/oculus/ocms/installer2/Installer;", "", "context", "Landroid/content/Context;", "installerDatabase", "Lcom/oculus/ocms/db_schema/InstallerDatabase;", "eventHub", "Lcom/oculus/ocms/eventhub/EventHub;", "entitlementExt", "Lcom/oculus/ocms/installer2/entitlement_ext/EntitlementExt;", "installWifiLock", "Lcom/oculus/ocms/installer2/InstallerWakeLock;", "(Landroid/content/Context;Lcom/oculus/ocms/db_schema/InstallerDatabase;Lcom/oculus/ocms/eventhub/EventHub;Lcom/oculus/ocms/installer2/entitlement_ext/EntitlementExt;Lcom/oculus/ocms/installer2/InstallerWakeLock;)V", "_packageInstallProgressFlow", "Lkotlinx/coroutines/flow/MutableSharedFlow;", "Lcom/oculus/ocms/eventhub/events/InstallerEvent;", "activeCoroutineJobMap", "Ljava/util/concurrent/ConcurrentHashMap;", "", "Lcom/oculus/ocms/installer2/PackageName;", "Lkotlinx/coroutines/Job;", "activeJobMap", "Lcom/oculus/ocms/installer2/InstallJobControl;", "activeUninstallTasks", "Lcom/oculus/ocms/installer2/UninstallTask;", "exceptionHandler", "Lkotlinx/coroutines/CoroutineExceptionHandler;", "installJobPermits", "Lkotlinx/coroutines/sync/Semaphore;", "installRequestHandler", "Lkotlinx/coroutines/CoroutineScope;", "packageInstallProgressFlow", "Lkotlinx/coroutines/flow/SharedFlow;", "getPackageInstallProgressFlow", "()Lkotlinx/coroutines/flow/SharedFlow;", "packageProgressReporter", "Lcom/oculus/ocms/installer2/PackageInstallProgressReporter;", "requestHandlerInternalCoroutineJobSink", "Lkotlin/Function1;", "", "getRequestHandlerInternalCoroutineJobSink$annotations", "()V", "getRequestHandlerInternalCoroutineJobSink", "()Lkotlin/jvm/functions/Function1;", "setRequestHandlerInternalCoroutineJobSink", "(Lkotlin/jvm/functions/Function1;)V", "rootJob", "Lkotlinx/coroutines/CompletableJob;", "getRootJob", "()Lkotlinx/coroutines/CompletableJob;", "rootScope", "getRootScope", "()Lkotlinx/coroutines/CoroutineScope;", "waitingJobList", "", "addTaskRecords", "", "", "records", "Lcom/oculus/ocms/db_schema/InstallerTaskRecord;", "addToWaitingListByPriority", "newWaitingJob", "buildIncompleteJob", "cancel", "requestData", "Lcom/oculus/ocms/installer2/InstallerRequestData$CancelRequestData;", "Lcom/oculus/ocms/installer2/CancelRequestData;", "clearDatabase", "clearSandbox", "ensureDownloadSandboxExist", "", "path", "generateAppUpdateInfoMap", "", "Lcom/oculus/ocms/installer2/entitlement_ext/InstallData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData;", "Lcom/oculus/ocms/installer2/InstallRequestData;", "apps", "Lcom/oculus/library/model/App;", "generateDLCUpdateInfoMap", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData$DLCRequestData;", "Lcom/oculus/ocms/installer2/DLCRequestData;", "assetList", "getActiveInstallTasksForPackage", "", "Lcom/oculus/ocms/installer2/AbstractInstallTask;", "packageName", "getActiveJobDump", "gson", "Lcom/google/gson/Gson;", "getActiveUninstallTask", "getInstallJobAppStatusForPackage", "Lcom/oculus/library/model/AppStatus;", "getWaitingListDump", "handleCallback", "callback", "Landroid/os/ResultReceiver;", "statusCode", "Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", "handlePackageInstallCompletion", "jobControl", "exception", "", "handleRequestError", "packageNames", "ex", "Ljava/lang/Exception;", "Lkotlin/Exception;", "requestAction", "Lcom/oculus/ocms/installer2/common/InstallRequestAction;", "installTaskState", "Lcom/oculus/ocms/installer2/common/InstallTaskState;", "hasDuplicateBinaries", "newPendingJob", "hasPendingJobs", "install", "installRequestData", "installAsset", "installInternal", "forceFullInstall", "isDuplicatePackageRequest", "launchJob", "installJobControl", Installer2ServiceDumperPlugin.CMD_PAUSE, "Lcom/oculus/ocms/installer2/InstallerRequestData$PauseRequestData;", "Lcom/oculus/ocms/installer2/PauseRequestData;", "pauseReason", "Lcom/oculus/ocms/installer2/common/StopReason;", "pauseAll", "processWaitingList", "reconstructSchedulingState", "resetTaskRecordState", "state", "recordList", Installer2ServiceDumperPlugin.CMD_RESUME, "Lcom/oculus/ocms/installer2/InstallerRequestData$ResumeRequestData;", "Lcom/oculus/ocms/installer2/ResumeRequestData;", "resumeAll", LoggingKeys.REASON, "bySystem", "resumeInternal", "sendPackageEvent", "eventType", "Lcom/oculus/ocms/eventhub/db_schema/EventType;", "stopReason", "updateUI", "jobId", "telemetryEventType", "Lcom/oculus/ocms/eventhub/db_schema/TelemetryEventType;", "requestOrigin", "installRequestId", "isUpdate", "baseVersion", "targetVersion", "(Ljava/lang/String;Lcom/oculus/ocms/eventhub/db_schema/EventType;Lcom/oculus/ocms/installer2/common/InstallTaskState;Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;Lcom/oculus/ocms/installer2/common/StopReason;ZLjava/lang/String;Lcom/oculus/ocms/installer2/common/InstallRequestAction;Lcom/oculus/ocms/eventhub/db_schema/TelemetryEventType;Ljava/lang/String;Ljava/lang/String;Ljava/lang/Exception;Ljava/lang/Boolean;Ljava/lang/String;Ljava/lang/String;)V", "shouldEnqueueUpdate", "stop", "translateWaitingListPriorityForActiveJob", "Lcom/oculus/ocms/installer2/common/InstallTaskPriority;", "waitingListPriority", "tryPreemptActiveLowerPriorityJob", "uninstall", "Lcom/oculus/ocms/installer2/InstallerRequestData$UninstallRequestData;", "Lcom/oculus/ocms/installer2/UninstallRequestData;", "uninstallAsset", "Lcom/oculus/ocms/installer2/InstallerRequestData$UninstallAssetRequestData;", "Lcom/oculus/ocms/installer2/UninstallAssetRequestData;", "uninstallAssetInternal", "uninstallInternal", "updateWaitingListJobPriority", "priority", "waitForJobCompletion", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "Companion", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class Installer {

    @NotNull
    public static final String ALL_PACKAGES = "ALL";

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @NotNull
    public static final String TAG = "OCMS-Installer";

    @NotNull
    public static final String UNKNOWN_JOB = "Unknown";

    @NotNull
    public static final String UNKNOWN_PACKAGE = "<PackageName>";
    public static volatile Installer installerInstance;

    @NotNull
    public final InterfaceC06201cn<InstallerEvent> _packageInstallProgressFlow;

    @NotNull
    public final ConcurrentHashMap<String, C1b6> activeCoroutineJobMap;

    @NotNull
    public final ConcurrentHashMap<String, InstallJobControl> activeJobMap;

    @NotNull
    public final ConcurrentHashMap<String, UninstallTask> activeUninstallTasks;

    @NotNull
    public final Context context;

    @NotNull
    public final EntitlementExt entitlementExt;

    @NotNull
    public final EventHub eventHub;

    @NotNull
    public final CoroutineExceptionHandler exceptionHandler;

    @NotNull
    public final C1Rq installJobPermits;

    @NotNull
    public final C1SU installRequestHandler;

    @NotNull
    public final InstallerWakeLock installWifiLock;

    @NotNull
    public final InstallerDatabase installerDatabase;

    @NotNull
    public final C1cE<InstallerEvent> packageInstallProgressFlow;

    @NotNull
    public final PackageInstallProgressReporter packageProgressReporter;

    @Nullable
    public C0IF<? super C1b6, C03310ae> requestHandlerInternalCoroutineJobSink;

    @NotNull
    public final C1Sd rootJob;

    @NotNull
    public final C1SU rootScope;

    @NotNull
    public final List<InstallJobControl> waitingJobList;

    @Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
    @DebugMetadata(c = "com.oculus.ocms.installer2.Installer$1", f = "Installer.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.oculus.ocms.installer2.Installer$1, reason: invalid class name */
    public static final class AnonymousClass1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
        public int label;

        public AnonymousClass1(InterfaceC03180aC<? super AnonymousClass1> interfaceC03180aC) {
            super(interfaceC03180aC, 2);
        }

        @Override // kotlin.AbstractC01330Ij
        @NotNull
        public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
            return Installer.this.new AnonymousClass1(interfaceC03180aC);
        }

        /* JADX WARN: Type inference failed for: r3v0, types: [boolean] */
        @Override // kotlin.AbstractC01330Ij
        @Nullable
        public final Object A00(@NotNull Object obj) throws Throwable {
            boolean z;
            if (this.label != 0) {
                throw C04780kz.A0i();
            }
            C03320ak.A00(obj);
            Installer installer = Installer.this;
            Context context = installer.context;
            InstallerDatabase installerDatabase = installer.installerDatabase;
            ?? A1P = C04790l0.A1P(context, installerDatabase);
            if (C01210Hg.A03(AppConfig.CONFIG_RECOVER_ON_REBOOT, C04780kz.A0M(context, C0xV.A3x).A2f(C0Pd.A03, MC.oculus_library.enable_installer2_reboot_recovery)) || !AppConfig.A01(context)) {
                z = false;
            } else {
                z = true;
                AppConfig.A00(context);
            }
            StringBuilder sbA0Y = AnonymousClass000.A0Y("Init DB, reset DB = [");
            sbA0Y.append(z);
            C0LP.A0G(InstallerDatabaseUtil.TAG, AnonymousClass000.A0S(sbA0Y, ']'));
            List listA00 = InstallerTaskRecordDao.A00(installerDatabase.A0E());
            LinkedHashMap linkedHashMapA0v = C04790l0.A0v();
            for (Object obj2 : listA00) {
                String str = ((InstallerTaskRecord) obj2).package_name;
                Object objA0c = linkedHashMapA0v.get(str);
                if (objA0c == null) {
                    objA0c = AnonymousClass000.A0c();
                    linkedHashMapA0v.put(str, objA0c);
                }
                ((List) objA0c).add(obj2);
            }
            C0LP.A0G(InstallerDatabaseUtil.TAG, AnonymousClass008.A09("Found ", " incomplete Task Records", listA00.size()));
            Iterator itA0g = AnonymousClass000.A0g(linkedHashMapA0v);
            while (itA0g.hasNext()) {
                Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                String str2 = (String) entryA0h.getKey();
                List list = (List) entryA0h.getValue();
                HashSet hashSetA11 = C04780kz.A11();
                ArrayList arrayListA0c = AnonymousClass000.A0c();
                for (Object obj3 : list) {
                    if (hashSetA11.add(((InstallerTaskRecord) obj3).binary_id)) {
                        arrayListA0c.add(obj3);
                    }
                }
                int size = arrayListA0c.size();
                C0LP.A0G(InstallerDatabaseUtil.TAG, AnonymousClass008.A0A("Distinct size ", " record size ", size, list.size()));
                if (z || size != list.size()) {
                    InstallerTaskRecordDao installerTaskRecordDaoA0E = installerDatabase.A0E();
                    List listA0w = C04790l0.A0w(str2);
                    InstallTaskState[] installTaskStateArr = new InstallTaskState[4];
                    installTaskStateArr[0] = InstallTaskState.Ready;
                    installTaskStateArr[A1P == true ? 1 : 0] = InstallTaskState.Downloading;
                    installTaskStateArr[2] = InstallTaskState.Suspended;
                    installTaskStateArr[3] = InstallTaskState.Installing;
                    Set setA01 = C0J1.A01(installTaskStateArr);
                    InstallerTaskRecordDao_Impl installerTaskRecordDao_Impl = (InstallerTaskRecordDao_Impl) installerTaskRecordDaoA0E;
                    installerTaskRecordDao_Impl.__db.A07();
                    StringBuilder sbA0Y2 = AnonymousClass000.A0Y("DELETE FROM installer_task_record WHERE task_state IN (");
                    int size2 = setA01.size();
                    C1SP.A00(sbA0Y2, size2);
                    sbA0Y2.append(") AND package_name IN (");
                    C1SP.A00(sbA0Y2, listA0w.size());
                    InterfaceC05211Tm interfaceC05211TmA05 = installerTaskRecordDao_Impl.__db.A05(AnonymousClass000.A0Q(")", sbA0Y2));
                    Iterator it = setA01.iterator();
                    int i = 1;
                    while (it.hasNext()) {
                        C0Z0.A06((InstallTaskState) it.next(), 0);
                        interfaceC05211TmA05.A1K(i, r0.getValue());
                        i++;
                    }
                    int i2 = size2 + 1;
                    Iterator it2 = listA0w.iterator();
                    while (it2.hasNext()) {
                        C04780kz.A1B(interfaceC05211TmA05, AnonymousClass000.A0T(it2), i2);
                        i2++;
                    }
                    installerTaskRecordDao_Impl.__db.A08();
                    try {
                        C07271iv.A00(interfaceC05211TmA05);
                        installerTaskRecordDao_Impl.__db.A0B();
                        installerTaskRecordDao_Impl.__db.A0A();
                        String strA01 = InstallEnvironment.A01(str2, false);
                        String strA00 = InstallEnvironment.A00(context, str2);
                        FileOp.A01(strA01);
                        FileOp.A01(strA00);
                        EventHub.Companion companion = EventHub.INSTANCE;
                        C04790l0.A1C(companion.A00(context), EventType.SANITIZE_TASK_RECORD_DB_EVENT);
                        EventHub eventHubA00 = companion.A00(context);
                        EventType eventType = EventType.INSTALLER_COMPLETED_EVENT;
                        TelemetryEventType telemetryEventType = TelemetryEventType.INSTALL_CANCELLED_EVENT;
                        InstallScope installScope = InstallScope.PACKAGE;
                        InstallTaskState installTaskState = InstallTaskState.Completed;
                        InstallTaskStatusCode installTaskStatusCode = InstallTaskStatusCode.CleanUpBySystem;
                        InstallerTaskRecord installerTaskRecord = (InstallerTaskRecord) (list.isEmpty() ? null : list.get(0));
                        String str3 = installerTaskRecord != null ? installerTaskRecord.request_origin : null;
                        InstallerTaskRecord installerTaskRecord2 = (InstallerTaskRecord) (list.isEmpty() ? null : list.get(0));
                        String str4 = installerTaskRecord2 != null ? installerTaskRecord2.job_id : null;
                        InstallerTaskRecord installerTaskRecord3 = (InstallerTaskRecord) (list.isEmpty() ? null : list.get(0));
                        String str5 = installerTaskRecord3 != null ? installerTaskRecord3.install_uuid : null;
                        InstallerTaskRecord installerTaskRecord4 = (InstallerTaskRecord) (list.isEmpty() ? null : list.get(0));
                        eventHubA00.A00(new InstallerEvent(eventType, telemetryEventType, null, installScope, installTaskState, installTaskStatusCode, null, installerTaskRecord4 != null ? Boolean.valueOf(installerTaskRecord4.is_update) : null, null, null, null, str2, str4, null, str3, str5, null, null, null, null, null, 15498502, 0L, false, false));
                    } catch (Throwable th) {
                        installerTaskRecordDao_Impl.__db.A0A();
                        throw th;
                    }
                }
            }
            Installer installer2 = Installer.this;
            Context context2 = installer2.context;
            List listA002 = InstallerTaskRecordDao.A00(installer2.installerDatabase.A0E());
            ArrayList<List> arrayListA0c2 = AnonymousClass000.A0c();
            LinkedHashMap linkedHashMapA0v2 = C04790l0.A0v();
            for (Object obj4 : listA002) {
                String str6 = ((InstallerTaskRecord) obj4).package_name;
                Object objA0c2 = linkedHashMapA0v2.get(str6);
                if (objA0c2 == null) {
                    objA0c2 = AnonymousClass000.A0c();
                    linkedHashMapA0v2.put(str6, objA0c2);
                }
                ((List) objA0c2).add(obj4);
            }
            Iterator itA0g2 = AnonymousClass000.A0g(linkedHashMapA0v2);
            while (itA0g2.hasNext()) {
                Collection collection = (Collection) AnonymousClass000.A0h(itA0g2).getValue();
                C0Z0.A06(collection, 0);
                ArrayList arrayList = new ArrayList(collection);
                if (arrayList.size() > A1P) {
                    Comparator comparator = new Comparator() { // from class: com.oculus.ocms.installer2.Installer$buildIncompleteJob$lambda$27$$inlined$sortBy$1
                        /* JADX WARN: Multi-variable type inference failed */
                        @Override // java.util.Comparator
                        public final int compare(T t, T t2) {
                            return C03210aG.A00(Long.valueOf(((InstallerTaskRecord) t).recent_update_ts), Long.valueOf(((InstallerTaskRecord) t2).recent_update_ts));
                        }
                    };
                    if (arrayList.size() > A1P) {
                        Collections.sort(arrayList, comparator);
                    }
                }
                arrayListA0c2.add(AnonymousClass005.A02(arrayList));
            }
            if (arrayListA0c2.size() > A1P) {
                Comparator comparator2 = new Comparator() { // from class: com.oculus.ocms.installer2.Installer$buildIncompleteJob$$inlined$sortBy$1
                    @Override // java.util.Comparator
                    public final int compare(T t, T t2) {
                        return C03210aG.A00(Long.valueOf(((InstallerTaskRecord) AnonymousClass005.A00((List) t)).created_ts), Long.valueOf(((InstallerTaskRecord) AnonymousClass005.A00((List) t2)).created_ts));
                    }
                };
                if (arrayListA0c2.size() > A1P) {
                    Collections.sort(arrayListA0c2, comparator2);
                }
            }
            ArrayList arrayListA0y = C04780kz.A0y(arrayListA0c2);
            for (List list2 : arrayListA0c2) {
                InstallerTaskRecord installerTaskRecord5 = (InstallerTaskRecord) AnonymousClass005.A00(list2);
                EventHub eventHub = installer2.eventHub;
                InstallerDatabase installerDatabase2 = installer2.installerDatabase;
                PackageInstallProgressReporter packageInstallProgressReporter = installer2.packageProgressReporter;
                String str7 = installerTaskRecord5.package_name;
                String strA012 = installerTaskRecord5.job_id;
                if (strA012 == null) {
                    strA012 = C1Rv.A01();
                }
                String str8 = installerTaskRecord5.request_origin;
                String strA013 = installerTaskRecord5.install_uuid;
                if (strA013 == null) {
                    strA013 = C1Rv.A01();
                }
                arrayListA0y.add(new InstallJobControl(context2, installerDatabase2, eventHub, new InstallJobData(null, null, str7, strA012, str8, strA013, installerTaskRecord5.is_update), packageInstallProgressReporter, installerTaskRecord5.task_priority, list2));
            }
            ArrayList arrayListA0c3 = AnonymousClass000.A0c();
            for (Object obj5 : arrayListA0y) {
                C0Z0.A03(installer2.activeJobMap.keySet());
                if (!C06G.A00(installer2.waitingJobList, r1).contains(((InstallJobControl) obj5).data.packageName)) {
                    arrayListA0c3.add(obj5);
                }
            }
            Iterator it3 = arrayListA0c3.iterator();
            while (it3.hasNext()) {
                Installer.A05((InstallJobControl) it3.next(), installer2);
            }
            return C03310ae.A00;
        }

        @Override // kotlin.C0IB
        public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
            return Installer.this.new AnonymousClass1(interfaceC03180aC).A00(C03310ae.A00);
        }
    }

    @Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u000e\u0010\n\u001a\u00020\t2\u0006\u0010\u000b\u001a\u00020\fR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082.¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lcom/oculus/ocms/installer2/Installer$Companion;", "", "()V", "ALL_PACKAGES", "", "TAG", "UNKNOWN_JOB", "UNKNOWN_PACKAGE", "installerInstance", "Lcom/oculus/ocms/installer2/Installer;", "getInstance", "context", "Landroid/content/Context;", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        @NotNull
        public final synchronized Installer A00(@NotNull Context context) {
            String str;
            Installer installer;
            C0Z0.A06(context, 0);
            if (Installer.installerInstance == null) {
                InstallerDatabase installerDatabaseA00 = InstallerDatabaseUtil.INSTANCE.A00(context);
                EventHub eventHubA00 = EventHub.INSTANCE.A00(context);
                if (EntitlementExt.entitlementExtInstance == null) {
                    EntitlementExt.entitlementExtInstance = new EntitlementExt(new OVRLibrary(context));
                }
                EntitlementExt entitlementExt = EntitlementExt.entitlementExtInstance;
                if (entitlementExt != null) {
                    Installer.installerInstance = new Installer(context, installerDatabaseA00, eventHubA00, new InstallerWakeLock(context), entitlementExt);
                    installer = Installer.installerInstance;
                    str = installer == null ? "installerInstance" : "entitlementExtInstance";
                }
                C0Z0.A0A(str);
                throw null;
            }
            installer = Installer.installerInstance;
            if (installer == null) {
                C0Z0.A0A("installerInstance");
                throw null;
            }
            return installer;
        }
    }

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;
        public static final /* synthetic */ int[] $EnumSwitchMapping$1;
        public static final /* synthetic */ int[] $EnumSwitchMapping$2;

        static {
            int[] iArr = new int[StopReason.values().length];
            try {
                iArr[StopReason.UserCancel.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[StopReason.Preempted.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[StopReason.BatteryReserve.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
            int[] iArr2 = new int[InstallTaskPriority.values().length];
            try {
                iArr2[InstallTaskPriority.UserPreempt.ordinal()] = 1;
            } catch (NoSuchFieldError unused4) {
            }
            $EnumSwitchMapping$1 = iArr2;
            int[] iArr3 = new int[InstallTaskStatusCode.values().length];
            try {
                iArr3[InstallTaskStatusCode.CanceledByUser.ordinal()] = 1;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr3[InstallTaskStatusCode.Uninstalled.ordinal()] = 2;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr3[InstallTaskStatusCode.Success.ordinal()] = 3;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr3[InstallTaskStatusCode.ApkFileSignatureVerificationFailed.ordinal()] = 4;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr3[InstallTaskStatusCode.ChecksumVerificationFailed.ordinal()] = 5;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr3[InstallTaskStatusCode.VerificationFailed.ordinal()] = 6;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr3[InstallTaskStatusCode.LocalIOError.ordinal()] = 7;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr3[InstallTaskStatusCode.FileAllocationFailed.ordinal()] = 8;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr3[InstallTaskStatusCode.PatchStorageNotAvailable.ordinal()] = 9;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                iArr3[InstallTaskStatusCode.InstallFailedNoStorage.ordinal()] = 10;
            } catch (NoSuchFieldError unused14) {
            }
            try {
                iArr3[InstallTaskStatusCode.NetworkUnavailable.ordinal()] = 11;
            } catch (NoSuchFieldError unused15) {
            }
            try {
                iArr3[InstallTaskStatusCode.PackageNotFound.ordinal()] = 12;
            } catch (NoSuchFieldError unused16) {
            }
            $EnumSwitchMapping$2 = iArr3;
        }
    }

    @VisibleForTesting(otherwise = 2)
    public Installer(@NotNull Context context, @NotNull InstallerDatabase installerDatabase, @NotNull EventHub eventHub, @NotNull InstallerWakeLock installerWakeLock, @NotNull EntitlementExt entitlementExt) {
        C0Z0.A06(installerDatabase, 2);
        this.context = context;
        this.installerDatabase = installerDatabase;
        this.eventHub = eventHub;
        this.entitlementExt = entitlementExt;
        this.installWifiLock = installerWakeLock;
        C1dV c1dV = new C1dV();
        this.rootJob = c1dV;
        this.rootScope = C1Yi.A03(c1dV.A58(C1aV.A01));
        Context context2 = this.context;
        C0Z0.A06(context2, 0);
        MobileConfigWrapper mobileConfigWrapper = (MobileConfigWrapper) C01750Nw.A01(context2, null, C0xV.A3x);
        C0F1 c0f1A00 = MobileConfigWrapper.A00(mobileConfigWrapper);
        long j = MC.oculus_library.enable_install2_job_concurrency;
        C0Pd c0Pd = C0Pd.A03;
        this.installJobPermits = new C1QF((int) C01210Hg.A00(AppConfig.CONFIG_MAX_JOB, c0f1A00.A2f(c0Pd, j) ? MobileConfigWrapper.A00(mobileConfigWrapper).A37(c0Pd, MC.oculus_library.installer2_job_concurrency) : 1L));
        this.installRequestHandler = C1Yi.A01();
        C1bU c1bU = new C1bU(C1Rm.DROP_OLDEST);
        this._packageInstallProgressFlow = c1bU;
        this.packageInstallProgressFlow = new C1bW(c1bU);
        this.activeJobMap = new ConcurrentHashMap<>();
        this.activeCoroutineJobMap = new ConcurrentHashMap<>();
        this.waitingJobList = AnonymousClass000.A0c();
        this.activeUninstallTasks = new ConcurrentHashMap<>();
        C05901av.A02(new AnonymousClass1(null), this.installRequestHandler);
        this.packageProgressReporter = new PackageInstallProgressReporter(this._packageInstallProgressFlow);
        this.exceptionHandler = new Installer$special$$inlined$CoroutineExceptionHandler$1(CoroutineExceptionHandler.A00);
    }

    @NotNull
    public final C1b6 A08(@NotNull InstallerRequestData.PauseRequestData pauseRequestData, @NotNull StopReason stopReason) {
        C0Z0.A06(stopReason, 2);
        return C05901av.A01(null, new Installer$pause$1(this, pauseRequestData, stopReason, null), this.installRequestHandler, 3);
    }

    @NotNull
    public final void A09(@NotNull Context context, @Nullable String str, boolean z) {
        C0Z0.A06(context, 0);
        StringBuilder sbA0W = AnonymousClass000.A0W(context, "resumeAll() called with: context = ");
        sbA0W.append(", reason = ");
        C0LP.A0G(TAG, AnonymousClass000.A0Q(str, sbA0W));
        C05901av.A02(new Installer$resumeAll$1(context, this, null, z), this.installRequestHandler);
    }

    /* JADX WARN: Incorrect return type in method signature: (Landroid/content/Context;Ljava/util/List<+Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData;>;Ljava/util/List<+Lcom/oculus/library/model/App;>;)LX/1b6; */
    @NotNull
    public final void A0A(@NotNull Context context, @NotNull List list, @Nullable List list2) {
        C0Z0.A07(context, list);
        C05901av.A02(new Installer$install$1(context, this, list, list2, null), this.installRequestHandler);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final void A02(ResultReceiver resultReceiver, Installer installer, StopReason stopReason, String str) {
        Object next;
        InstallTaskState installTaskState;
        InstallTaskStatusCode installTaskStatusCode;
        InstallTaskStatusCode installTaskStatusCode2;
        InstallTaskState installTaskState2;
        InstallTaskStatusCode installTaskStatusCode3;
        InstallJobControl installJobControl = installer.activeJobMap.get(str);
        if (installJobControl != null) {
            C0Z0.A06(stopReason, 0);
            StopReason stopReason2 = StopReason.UserCancel;
            if (stopReason == stopReason2) {
                installTaskState2 = InstallTaskState.Completed;
                installTaskStatusCode3 = InstallTaskStatusCode.CanceledByUser;
            } else {
                installTaskState2 = InstallTaskState.Suspended;
                installTaskStatusCode3 = InstallTaskStatusCode.PausedByUser;
            }
            if (InstallJobControl.A07(installJobControl, installTaskState2, installTaskStatusCode3, stopReason, System.currentTimeMillis())) {
                Collection<C1b6> collectionValues = installJobControl.taskJobMap.values();
                C0Z0.A03(collectionValues);
                Iterator<T> it = collectionValues.iterator();
                while (it.hasNext()) {
                    C1b7.A0B(new CancellationException(AnonymousClass000.A0P("StopReason: ", stopReason)), (C1b7) ((C1b6) it.next()));
                }
            }
            if (stopReason != stopReason2) {
                return;
            } else {
                installTaskStatusCode2 = InstallTaskStatusCode.CanceledByUser;
            }
        } else {
            Iterator<T> it2 = installer.waitingJobList.iterator();
            while (true) {
                if (!it2.hasNext()) {
                    next = null;
                    break;
                } else {
                    next = it2.next();
                    if (C0Z0.A0C(((InstallJobControl) next).data.packageName, str)) {
                        break;
                    }
                }
            }
            InstallJobControl installJobControl2 = (InstallJobControl) next;
            if (installJobControl2 != null) {
                int iOrdinal = stopReason.ordinal();
                switch (iOrdinal) {
                    case 0:
                        installTaskState = InstallTaskState.Completed;
                        installTaskStatusCode = InstallTaskStatusCode.CanceledByUser;
                        break;
                    case 1:
                    default:
                        installTaskState = InstallTaskState.Suspended;
                        switch (iOrdinal) {
                            case 0:
                                installTaskStatusCode = InstallTaskStatusCode.CanceledByUser;
                                break;
                            case 1:
                            case 2:
                            default:
                                installTaskStatusCode = InstallTaskStatusCode.PausedByUser;
                                break;
                            case 3:
                                installTaskStatusCode = InstallTaskStatusCode.PausedByBatteryReserve;
                                break;
                        }
                    case 2:
                        installTaskState = InstallTaskState.Ready;
                        installTaskStatusCode = InstallTaskStatusCode.PausedByUser;
                        break;
                }
                installer.waitingJobList.remove(installJobControl2);
                if (stopReason == StopReason.UserPause || stopReason == StopReason.Preempted || stopReason == StopReason.BatteryReserve || stopReason == StopReason.NetworkInterrupt) {
                    installJobControl2.stopReason = stopReason;
                    C0Z0.A06(installTaskState, 0);
                    installJobControl2.state = installTaskState;
                    C0Z0.A06(installTaskStatusCode, 0);
                    installJobControl2.statusCode = installTaskStatusCode;
                    A05(installJobControl2, installer);
                }
                if (installTaskState == InstallTaskState.Completed) {
                    FileOp.A01(InstallEnvironment.A01(str, installJobControl2.data.isUpdate));
                    if (!installJobControl2.data.isUpdate) {
                        FileOp.A01(InstallEnvironment.A00(installer.context, str));
                    }
                    A04(EventType.INSTALLER_COMPLETED_EVENT, null, installer, null, installTaskState, installTaskStatusCode, stopReason, null, null, str, null, null, null, null, null, 32704, true);
                }
                List<InstallerTaskRecord> listA09 = installJobControl2.A09();
                ArrayList arrayListA0y = C04780kz.A0y(listA09);
                Iterator<T> it3 = listA09.iterator();
                while (it3.hasNext()) {
                    arrayListA0y.add(InstallerTaskRecord.A00((InstallerTaskRecord) it3.next(), installTaskState, installTaskStatusCode, null, null, 0, 0, 127860735, System.currentTimeMillis(), 0L, 0L));
                }
                A03(installJobControl2.data.callback, installTaskStatusCode, str);
                A03(resultReceiver, installTaskStatusCode, str);
                InstallerTaskRecordDao_Impl installerTaskRecordDao_Impl = (InstallerTaskRecordDao_Impl) installer.installerDatabase.A0E();
                installerTaskRecordDao_Impl.__db.A07();
                installerTaskRecordDao_Impl.__db.A08();
                try {
                    C1RC<InstallerTaskRecord> c1rc = installerTaskRecordDao_Impl.__updateAdapterOfInstallerTaskRecord;
                    InterfaceC05211Tm interfaceC05211TmA05 = c1rc.A05();
                    try {
                        Iterator it4 = arrayListA0y.iterator();
                        while (it4.hasNext()) {
                            c1rc.A08(interfaceC05211TmA05, it4.next());
                            C07271iv.A00(interfaceC05211TmA05);
                        }
                        c1rc.A07(interfaceC05211TmA05);
                        installerTaskRecordDao_Impl.__db.A0B();
                        return;
                    } catch (Throwable th) {
                        c1rc.A07(interfaceC05211TmA05);
                        throw th;
                    }
                } finally {
                    installerTaskRecordDao_Impl.__db.A0A();
                }
            }
            C0LP.A0K(TAG, AnonymousClass008.A0C("No waiting request found for ", str, ", return"));
            if (stopReason != StopReason.UserCancel) {
                return;
            }
            EventType eventType = EventType.INSTALLER_COMPLETED_EVENT;
            InstallTaskState installTaskState3 = InstallTaskState.Completed;
            installTaskStatusCode2 = InstallTaskStatusCode.CanceledByUser;
            A04(eventType, null, installer, null, installTaskState3, installTaskStatusCode2, stopReason, null, null, str, null, null, null, null, null, 32704, true);
        }
        A03(resultReceiver, installTaskStatusCode2, str);
    }

    public static final void A03(ResultReceiver resultReceiver, InstallTaskStatusCode installTaskStatusCode, String str) {
        InstallerResultError installerResultError;
        InstallerResult installerResult;
        if (resultReceiver != null) {
            long jCurrentTimeMillis = System.currentTimeMillis();
            if (installTaskStatusCode == null) {
                installTaskStatusCode = InstallTaskStatusCode.UnknownError;
            }
            Bundle bundleA05 = AnonymousClass000.A05();
            switch (installTaskStatusCode.ordinal()) {
                case 2:
                case 3:
                case 25:
                    installerResult = new InstallerResult(null, str, str, jCurrentTimeMillis);
                    break;
                case IOculusUserManager.Stub.TRANSACTION_getSelf /* 12 */:
                    installerResultError = InstallerResultError.IO_ERROR;
                    installerResult = InstallerResult.A00(installerResultError, str, jCurrentTimeMillis);
                    break;
                case IOculusUserManager.Stub.TRANSACTION_isUserForeground /* 14 */:
                    installerResultError = InstallerResultError.NOT_INSTALLED;
                    installerResult = InstallerResult.A00(installerResultError, str, jCurrentTimeMillis);
                    break;
                case 16:
                case 19:
                case 53:
                    installerResultError = InstallerResultError.LOW_STORAGE;
                    installerResult = InstallerResult.A00(installerResultError, str, jCurrentTimeMillis);
                    break;
                case 17:
                    installerResultError = InstallerResultError.NETWORK_ERROR;
                    installerResult = InstallerResult.A00(installerResultError, str, jCurrentTimeMillis);
                    break;
                case 22:
                case MinidumpReader.MODULE_LIST_OFFSET /* 24 */:
                    installerResultError = InstallerResultError.VERIFICATION_FAILURE;
                    installerResult = InstallerResult.A00(installerResultError, str, jCurrentTimeMillis);
                    break;
                case 23:
                    installerResultError = InstallerResultError.INSTALLED_APP_SIGNATURE_MISMATCH;
                    installerResult = InstallerResult.A00(installerResultError, str, jCurrentTimeMillis);
                    break;
                default:
                    installerResultError = InstallerResultError.UNKNOWN_ERROR;
                    installerResult = InstallerResult.A00(installerResultError, str, jCurrentTimeMillis);
                    break;
            }
            int iInstallerResultCode = installTaskStatusCode.installerResultCode();
            bundleA05.putParcelable(InstallerCallbackReceiver.EXTRA_RESULT, installerResult);
            resultReceiver.send(iInstallerResultCode, bundleA05);
            StringBuilder sbA0Y = AnonymousClass000.A0Y("Handled callback for ");
            sbA0Y.append(str);
            C0LP.A0G(TAG, AnonymousClass000.A0R(" with resultCode: ", sbA0Y, iInstallerResultCode));
        }
    }

    public static final void A05(InstallJobControl installJobControl, Installer installer) {
        boolean z;
        List<InstallerTaskRecord> listA09;
        List<InstallerTaskRecord> listA092 = installJobControl.A09();
        if ((listA092 instanceof Collection) && listA092.isEmpty()) {
            z = false;
        } else {
            Iterator<T> it = listA092.iterator();
            while (it.hasNext()) {
                if (((InstallerTaskRecord) it.next()).task_file_type == TaskFileType.APK) {
                    z = true;
                    break;
                }
            }
            z = false;
        }
        boolean z2 = !z;
        Set<String> setKeySet = installer.activeJobMap.keySet();
        C0Z0.A03(setKeySet);
        List<InstallJobControl> list = installer.waitingJobList;
        ArrayList arrayListA0y = C04780kz.A0y(list);
        Iterator<T> it2 = list.iterator();
        while (it2.hasNext()) {
            arrayListA0y.add(((InstallJobControl) it2.next()).data.packageName);
        }
        if (!C06G.A00(arrayListA0y, setKeySet).contains(installJobControl.data.packageName) || z2) {
            String str = installJobControl.data.packageName;
            List<InstallerTaskRecord> listA093 = installJobControl.A09();
            ArrayList arrayListA0y2 = C04780kz.A0y(listA093);
            Iterator<T> it3 = listA093.iterator();
            while (it3.hasNext()) {
                arrayListA0y2.add(((InstallerTaskRecord) it3.next()).binary_id);
            }
            InstallJobControl installJobControl2 = installer.activeJobMap.get(str);
            if (installJobControl2 == null || (listA09 = installJobControl2.A09()) == null) {
                listA09 = C0J7.A00;
            }
            List<InstallJobControl> list2 = installer.waitingJobList;
            ArrayList arrayListA0c = AnonymousClass000.A0c();
            for (Object obj : list2) {
                if (C0Z0.A0C(((InstallJobControl) obj).data.packageName, str)) {
                    arrayListA0c.add(obj);
                }
            }
            ArrayList arrayListA0y3 = C04780kz.A0y(arrayListA0c);
            Iterator it4 = arrayListA0c.iterator();
            while (it4.hasNext()) {
                arrayListA0y3.add(((InstallJobControl) it4.next()).A09());
            }
            ArrayList arrayListA0c2 = AnonymousClass000.A0c();
            Iterator it5 = arrayListA0y3.iterator();
            while (it5.hasNext()) {
                C00F.A08((Iterable) it5.next(), arrayListA0c2);
            }
            ArrayList arrayList = new ArrayList(arrayListA0c2);
            arrayList.addAll(listA09);
            ArrayList arrayListA0y4 = C04780kz.A0y(arrayList);
            Iterator it6 = arrayList.iterator();
            while (it6.hasNext()) {
                arrayListA0y4.add(((InstallerTaskRecord) it6.next()).binary_id);
            }
            Set setA06 = AnonymousClass005.A06(arrayListA0y4);
            if (!(arrayListA0y2 instanceof Collection) || !arrayListA0y2.isEmpty()) {
                Iterator it7 = arrayListA0y2.iterator();
                while (it7.hasNext()) {
                    if (setA06.contains(it7.next())) {
                    }
                }
            }
            Iterator<InstallJobControl> it8 = installer.waitingJobList.iterator();
            int size = 0;
            while (true) {
                if (!it8.hasNext()) {
                    break;
                }
                if (it8.next().priority.compareTo(installJobControl.priority) < 0) {
                    if (size == -1) {
                        break;
                    }
                } else {
                    size++;
                }
            }
            size = installer.waitingJobList.size();
            installer.waitingJobList.add(size, installJobControl);
            return;
        }
        C0LP.A0K(TAG, AnonymousClass008.A0C("Can't not add duplicate job[", installJobControl.data.packageName, "] to the waiting list."));
        InstallJobData installJobData = installJobControl.data;
        String str2 = installJobData.packageName;
        A04(EventType.INSTALLER_SCHEDULE_DUPLICATE_JOB_EVENT, TelemetryEventType.PRECONDITION_FAILURE_EVENT, installer, null, InstallTaskState.Completed, InstallTaskStatusCode.DuplicateJob, null, Boolean.valueOf(installJobData.isUpdate), null, str2, installJobData.jobId, installJobData.requestOrigin, installJobData.installRequestId, null, null, 26800, false);
    }

    public static final void A06(Installer installer) {
        int i;
        Object next;
        while (true) {
            C1QF c1qf = (C1QF) installer.installJobPermits;
            do {
                i = c1qf._availablePermits;
                if (i <= 0) {
                    return;
                }
            } while (!C1QF.A02.compareAndSet(c1qf, i, i - 1));
            Iterator<T> it = installer.waitingJobList.iterator();
            while (true) {
                if (!it.hasNext()) {
                    next = null;
                    break;
                }
                next = it.next();
                InstallJobControl installJobControl = (InstallJobControl) next;
                if (installJobControl.state == InstallTaskState.Ready && !installer.activeJobMap.containsKey(installJobControl.data.packageName)) {
                    break;
                }
            }
            InstallJobControl installJobControl2 = (InstallJobControl) next;
            if (installJobControl2 == null) {
                installer.installWifiLock.A01();
                installer.installJobPermits.A5d();
                return;
            }
            installer.waitingJobList.remove(installJobControl2);
            C0LP.A0G(TAG, AnonymousClass008.A07("Proceed with install request from waiting list (", installJobControl2.data.packageName, ')'));
            InstallTaskPriority installTaskPriority = installJobControl2.priority;
            if (installTaskPriority.ordinal() == 2) {
                installTaskPriority = InstallTaskPriority.Normal;
            }
            C0Z0.A06(installTaskPriority, 0);
            installJobControl2.priority = installTaskPriority;
            InstallJobData installJobData = installJobControl2.data;
            String str = installJobData.packageName;
            String str2 = installJobData.jobId;
            String str3 = installJobData.requestOrigin;
            String str4 = installJobData.installRequestId;
            boolean z = installJobData.isUpdate;
            if (installer.activeJobMap.containsKey(str)) {
                C0LP.A0K(TAG, AnonymousClass008.A0C("Trying to launch job with existing packageName[", str, "] in active jobs, putting it back in the waiting list"));
                A04(EventType.INSTALLER_LAUNCHING_DUPLICATE_JOB_EVENT, null, installer, null, null, null, null, null, null, str, null, null, null, null, null, 32764, false);
                A05(installJobControl2, installer);
            } else {
                installer.installWifiLock.A00();
                C1b6 c1b6A01 = C05901av.A01(C0a8.A02(installJobControl2, installer.exceptionHandler), new Installer$launchJob$appInstallCoroutineJob$1(installJobControl2, installer, str, str2, str3, str4, null, z), installer.rootScope, 2);
                installer.activeJobMap.put(str, installJobControl2);
                installer.activeCoroutineJobMap.put(str, c1b6A01);
                ((C1b7) c1b6A01).A41(new Installer$launchJob$1(installJobControl2, installer, str), false, true);
            }
        }
    }

    public static /* synthetic */ void A07(Installer installer, InstallRequestAction installRequestAction, Exception exc, List list) {
        InstallTaskState installTaskState = InstallTaskState.Completed;
        InstallTaskStatusCode installTaskStatusCode = InstallTaskStatusCode.UnknownError;
        if ((exc instanceof Installer2Exception) && (installTaskStatusCode = ((Installer2Exception) exc).errorCode) == null) {
            C0Z0.A0A(OVRLibrary.EXTRA_ERROR_CODE);
            throw null;
        }
        Iterator it = list.iterator();
        while (it.hasNext()) {
            A04(EventType.INSTALLER_ERROR_EVENT, null, installer, installRequestAction, installTaskState, installTaskStatusCode, StopReason.Error, null, exc, (String) it.next(), null, null, null, null, null, 30560, false);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;Ljava/util/List<Ljava/lang/String;>;Z)V */
    @SuppressLint({"NewApi"})
    public static final void A01(Context context, Installer installer, List list) {
        Object next;
        Pair<Boolean, InstallTaskStatusCode> pairA01 = InstallerUtil.A01(context);
        boolean zA1Z = C04780kz.A1Z(pairA01.first);
        InstallTaskStatusCode installTaskStatusCode = pairA01.second;
        List listA0y = list;
        if (!zA1Z) {
            C0LP.A0K(TAG, AnonymousClass000.A0Q("], aborting!", AnonymousClass000.A0W(installTaskStatusCode, "resume failed precondition check with status code: [")));
            Iterator it = listA0y.iterator();
            while (it.hasNext()) {
                String strA0T = AnonymousClass000.A0T(it);
                A04(EventType.INSTALLER_ERROR_EVENT, null, installer, InstallRequestAction.Resume, InstallTaskState.Completed, installTaskStatusCode, null, null, null, strA0T, null, null, null, null, null, 32624, false);
            }
            return;
        }
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        if (listA0y.isEmpty()) {
            List<InstallJobControl> list2 = installer.waitingJobList;
            listA0y = C04780kz.A0y(list2);
            Iterator<T> it2 = list2.iterator();
            while (it2.hasNext()) {
                listA0y.add(((InstallJobControl) it2.next()).data.packageName);
            }
        }
        arrayListA0c.addAll(listA0y);
        Iterator it3 = arrayListA0c.iterator();
        while (it3.hasNext()) {
            String strA0T2 = AnonymousClass000.A0T(it3);
            Iterator<T> it4 = installer.waitingJobList.iterator();
            while (true) {
                if (!it4.hasNext()) {
                    next = null;
                    break;
                } else {
                    next = it4.next();
                    if (C0Z0.A0C(((InstallJobControl) next).data.packageName, strA0T2)) {
                        break;
                    }
                }
            }
            InstallJobControl installJobControl = (InstallJobControl) next;
            if (installJobControl == null) {
                C0LP.A0K(TAG, AnonymousClass008.A06("No waiting job found for ", strA0T2));
            } else {
                installer.waitingJobList.remove(installJobControl);
                C0LP.A0G(TAG, AnonymousClass008.A07("Adding back install job for [", installJobControl.data.packageName, ']'));
                InstallTaskState installTaskState = InstallTaskState.Ready;
                C0Z0.A06(installTaskState, 0);
                installJobControl.state = installTaskState;
                A05(installJobControl, installer);
                C0Z0.A01(strA0T2);
                A04(EventType.INSTALLER_RESUME_EVENT, null, installer, null, null, null, null, null, null, strA0T2, null, null, null, null, null, 32764, false);
            }
        }
        A06(installer);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:148:0x05be  */
    /* JADX WARN: Removed duplicated region for block: B:154:0x05db A[LOOP:8: B:152:0x05d5->B:154:0x05db, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:158:0x05f1 A[LOOP:9: B:156:0x05eb->B:158:0x05f1, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:162:0x0608 A[LOOP:10: B:160:0x0602->B:162:0x0608, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:165:0x0618  */
    /* JADX WARN: Removed duplicated region for block: B:173:0x06b1  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ void A00(android.content.Context r43, com.oculus.ocms.installer2.Installer r44, com.oculus.ocms.installer2.InstallerRequestData.InstallRequestData r45, java.util.List r46, int r47, boolean r48) throws android.content.pm.PackageManager.NameNotFoundException, java.security.NoSuchAlgorithmException, com.oculus.ocms.installer2.exception.InstallerDatabaseException, java.io.IOException {
        /*
            Method dump skipped, instructions count: 2351
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.Installer.A00(android.content.Context, com.oculus.ocms.installer2.Installer, com.oculus.ocms.installer2.InstallerRequestData$InstallRequestData, java.util.List, int, boolean):void");
    }

    public static /* synthetic */ void A04(EventType eventType, TelemetryEventType telemetryEventType, Installer installer, InstallRequestAction installRequestAction, InstallTaskState installTaskState, InstallTaskStatusCode installTaskStatusCode, StopReason stopReason, Boolean bool, Exception exc, String str, String str2, String str3, String str4, String str5, String str6, int i, boolean z) {
        InstallTaskState installTaskState2 = installTaskState;
        InstallTaskStatusCode installTaskStatusCode2 = installTaskStatusCode;
        StopReason stopReason2 = stopReason;
        boolean z2 = z;
        InstallRequestAction installRequestAction2 = installRequestAction;
        String str7 = str2;
        TelemetryEventType telemetryEventType2 = telemetryEventType;
        String str8 = str6;
        String str9 = str3;
        String str10 = str4;
        Exception exc2 = exc;
        Boolean bool2 = bool;
        String str11 = str5;
        if ((i & 4) != 0) {
            installTaskState2 = null;
        }
        if ((i & 8) != 0) {
            installTaskStatusCode2 = null;
        }
        if ((i & 16) != 0) {
            stopReason2 = null;
        }
        if ((i & 32) != 0) {
            z2 = false;
        }
        if ((i & 64) != 0) {
            str7 = null;
        }
        if ((i & 128) != 0) {
            installRequestAction2 = null;
        }
        if ((i & HttpRequest.CHAR_ARRAY_BUFFER_SIZE) != 0) {
            telemetryEventType2 = null;
        }
        if ((i & 512) != 0) {
            str9 = null;
        }
        if ((i & ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE) != 0) {
            str10 = null;
        }
        if ((i & 2048) != 0) {
            exc2 = null;
        }
        if ((i & 4096) != 0) {
            bool2 = null;
        }
        if ((i & HttpRequestMultipart.STREAM_BLOCK_SIZE) != 0) {
            str11 = null;
        }
        if ((i & Http2.INITIAL_MAX_FRAME_SIZE) != 0) {
            str8 = null;
        }
        InstallerAppStatusUpdater.INSTANCE.A00(installer.context, new InstallerEvent(eventType, telemetryEventType2, installRequestAction2, InstallScope.PACKAGE, installTaskState2, installTaskStatusCode2, stopReason2, bool2, null, null, null, str, str7, null, str9, str10, null, null, str11, str8, exc2, 2636806, 0L, false, z2));
    }
}
