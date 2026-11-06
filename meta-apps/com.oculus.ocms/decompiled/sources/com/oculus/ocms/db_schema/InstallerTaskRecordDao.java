package com.oculus.ocms.db_schema;

import android.database.Cursor;
import androidx.room.Dao;
import androidx.room.Update;
import com.oculus.ocms.installer2.common.InstallTaskPriority;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.installer2.common.TaskFileType;
import java.io.StringReader;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass005;
import kotlin.C03460gr;
import kotlin.C03760hc;
import kotlin.C04780kz;
import kotlin.C07271iv;
import kotlin.C0J1;
import kotlin.C0Z0;
import kotlin.C1RC;
import kotlin.C1SP;
import kotlin.C1UX;
import kotlin.C1UY;
import kotlin.C1XZ;
import kotlin.InterfaceC05211Tm;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Dao
@Metadata(d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0010\t\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\n\b'\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J'\u0010\u0003\u001a\b\u0012\u0004\u0012\u00020\u00050\u00042\u0012\u0010\u0006\u001a\n\u0012\u0006\b\u0001\u0012\u00020\b0\u0007\"\u00020\bH'¢\u0006\u0002\u0010\tJ\u0014\u0010\n\u001a\u00020\u000b2\f\u0010\f\u001a\b\u0012\u0004\u0012\u00020\r0\u0004J\u0006\u0010\u000e\u001a\u00020\u000bJ$\u0010\u000f\u001a\u00020\u000b2\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00120\u00112\f\u0010\u0013\u001a\b\u0012\u0004\u0012\u00020\r0\u0004H%J\u001e\u0010\u0014\u001a\u00020\u000b2\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00120\u00112\u0006\u0010\u0015\u001a\u00020\u0005H%J\u000e\u0010\u0016\u001a\b\u0012\u0004\u0012\u00020\b0\u0004H'J\u0016\u0010\u0017\u001a\b\u0012\u0004\u0012\u00020\b0\u00042\b\b\u0002\u0010\u0018\u001a\u00020\u0019J$\u0010\u001a\u001a\b\u0012\u0004\u0012\u00020\b0\u00042\f\u0010\f\u001a\b\u0012\u0004\u0012\u00020\r0\u00042\b\b\u0002\u0010\u0018\u001a\u00020\u0019J\u0016\u0010\u001b\u001a\b\u0012\u0004\u0012\u00020\b0\u00042\u0006\u0010\u0013\u001a\u00020\rH'J\u001c\u0010\u001c\u001a\b\u0012\u0004\u0012\u00020\b0\u00042\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00120\u0011H%J*\u0010\u001d\u001a\b\u0012\u0004\u0012\u00020\b0\u00042\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00120\u00112\f\u0010\u001e\u001a\b\u0012\u0004\u0012\u00020\u001f0\u0011H%J8\u0010 \u001a\b\u0012\u0004\u0012\u00020\b0\u00042\f\u0010\u0013\u001a\b\u0012\u0004\u0012\u00020\r0\u00042\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00120\u00112\f\u0010\u001e\u001a\b\u0012\u0004\u0012\u00020\u001f0\u0011H%J*\u0010!\u001a\b\u0012\u0004\u0012\u00020\b0\u00042\f\u0010\u0013\u001a\b\u0012\u0004\u0012\u00020\r0\u00042\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00120\u0011H%J\u001c\u0010\"\u001a\b\u0012\u0004\u0012\u00020\b0\u00042\f\u0010#\u001a\b\u0012\u0004\u0012\u00020\r0\u0004H'J\b\u0010$\u001a\u00020\u000bH'J\u0010\u0010%\u001a\u00020\u000b2\u0006\u0010&\u001a\u00020\bH'J\u0016\u0010'\u001a\u00020\u000b2\f\u0010(\u001a\b\u0012\u0004\u0012\u00020\b0\u0004H'¨\u0006)"}, d2 = {"Lcom/oculus/ocms/db_schema/InstallerTaskRecordDao;", "", "()V", "addInstallerTaskRecords", "", "", "taskRecords", "", "Lcom/oculus/ocms/db_schema/InstallerTaskRecord;", "([Lcom/oculus/ocms/db_schema/InstallerTaskRecord;)Ljava/util/List;", "deleteIncompleteTaskRecordsByPackages", "", "packageNames", "", "deleteOutdatedTaskRecords", "deleteTaskRecordsByStatesAndPackageNames", "states", "", "Lcom/oculus/ocms/installer2/common/InstallTaskState;", "packageName", "deleteTaskRecordsInStatesOlderThanGivenTime", "time", "getAllTaskRecords", "getIncompleteTaskRecords", "excludePausedByUser", "", "getIncompleteTaskRecordsByPackages", "getTaskRecordByPackageName", "getTaskRecordInStates", "getTaskRecordInStatesAndStatus", "statusCodes", "Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", "getTaskRecordInStatesAndStatusByPackageNames", "getTaskRecordInStatesByPackageNames", "getTaskRecordsByJobIds", "jobIds", "nukeInstallerTaskRecordTable", "updateTaskRecord", "record", "updateTaskRecordList", "recordList", "fbandroid.java.com.oculus.ocms.db_schema.db_schema"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public abstract class InstallerTaskRecordDao {
    @Update
    public final void A01(@NotNull InstallerTaskRecord installerTaskRecord) {
        InstallerTaskRecordDao_Impl installerTaskRecordDao_Impl = (InstallerTaskRecordDao_Impl) this;
        installerTaskRecordDao_Impl.__db.A07();
        installerTaskRecordDao_Impl.__db.A08();
        try {
            C1RC<InstallerTaskRecord> c1rc = installerTaskRecordDao_Impl.__updateAdapterOfInstallerTaskRecord;
            InterfaceC05211Tm interfaceC05211TmA05 = c1rc.A05();
            try {
                c1rc.A08(interfaceC05211TmA05, installerTaskRecord);
                C07271iv.A00(interfaceC05211TmA05);
                c1rc.A07(interfaceC05211TmA05);
                installerTaskRecordDao_Impl.__db.A0B();
            } catch (Throwable th) {
                c1rc.A07(interfaceC05211TmA05);
                throw th;
            }
        } finally {
            installerTaskRecordDao_Impl.__db.A0A();
        }
    }

    public static /* synthetic */ List A00(InstallerTaskRecordDao installerTaskRecordDao) {
        TaskFileType taskFileType;
        InstallTaskPriority installTaskPriority;
        InstallTaskState installTaskState;
        InstallTaskStatusCode installTaskStatusCode;
        Set setA01 = C0J1.A01(InstallTaskState.Ready, InstallTaskState.Downloading, InstallTaskState.Suspended, InstallTaskState.Installing);
        InstallTaskStatusCode[] installTaskStatusCodeArrValues = InstallTaskStatusCode.values();
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        for (InstallTaskStatusCode installTaskStatusCode2 : installTaskStatusCodeArrValues) {
            arrayListA0c.add(installTaskStatusCode2);
        }
        Set setA06 = AnonymousClass005.A06(arrayListA0c);
        InstallerTaskRecordDao_Impl installerTaskRecordDao_Impl = (InstallerTaskRecordDao_Impl) installerTaskRecordDao;
        StringBuilder sbA0Y = AnonymousClass000.A0Y("SELECT * FROM installer_task_record WHERE task_state IN (");
        int size = setA01.size();
        C1SP.A00(sbA0Y, size);
        sbA0Y.append(") AND task_status_code IN (");
        int size2 = setA06.size();
        C1SP.A00(sbA0Y, size2);
        C1UX c1uxA00 = C1UX.A00(AnonymousClass000.A0Q(") ORDER BY created_ts ASC", sbA0Y), size + size2);
        Iterator it = setA01.iterator();
        int i = 1;
        while (it.hasNext()) {
            C0Z0.A06((InstallTaskState) it.next(), 0);
            c1uxA00.A1K(i, r1.getValue());
            i++;
        }
        int i2 = size + 1;
        Iterator it2 = setA06.iterator();
        while (it2.hasNext()) {
            C0Z0.A06((InstallTaskStatusCode) it2.next(), 0);
            c1uxA00.A1K(i2, r1.getCode());
            i2++;
        }
        installerTaskRecordDao_Impl.__db.A07();
        Cursor cursorA00 = C1XZ.A00(installerTaskRecordDao_Impl.__db, c1uxA00);
        try {
            int iA00 = C1UY.A00(cursorA00, "record_id");
            int iA002 = C1UY.A00(cursorA00, ConstantKt.colJobId);
            int iA003 = C1UY.A00(cursorA00, ConstantKt.colBinaryId);
            int iA004 = C1UY.A00(cursorA00, ConstantKt.colSourceBinaryId);
            int iA005 = C1UY.A00(cursorA00, ConstantKt.colDownloadUrl);
            int iA006 = C1UY.A00(cursorA00, "package_name");
            int iA007 = C1UY.A00(cursorA00, ConstantKt.colDownloadableFilename);
            int iA008 = C1UY.A00(cursorA00, ConstantKt.colRealFilename);
            int iA009 = C1UY.A00(cursorA00, ConstantKt.colTaskFileType);
            int iA0010 = C1UY.A00(cursorA00, ConstantKt.colPatchedInstall);
            int iA0011 = C1UY.A00(cursorA00, ConstantKt.colApkCertSignature);
            int iA0012 = C1UY.A00(cursorA00, ConstantKt.colExternalSignature);
            int iA0013 = C1UY.A00(cursorA00, "checksum");
            int iA0014 = C1UY.A00(cursorA00, ConstantKt.colEtag);
            int iA0015 = C1UY.A00(cursorA00, ConstantKt.colFailureCount);
            int iA0016 = C1UY.A00(cursorA00, "created_ts");
            int iA0017 = C1UY.A00(cursorA00, ConstantKt.colRecentUpdateTs);
            int iA0018 = C1UY.A00(cursorA00, ConstantKt.colDownloadableTotalBytes);
            int iA0019 = C1UY.A00(cursorA00, ConstantKt.colRealTotalBytes);
            int iA0020 = C1UY.A00(cursorA00, ConstantKt.colDownloadedBytes);
            int iA0021 = C1UY.A00(cursorA00, ConstantKt.colTaskPriority);
            int iA0022 = C1UY.A00(cursorA00, ConstantKt.colTaskState);
            int iA0023 = C1UY.A00(cursorA00, ConstantKt.colTaskStatusCode);
            int iA0024 = C1UY.A00(cursorA00, "is_update");
            int iA0025 = C1UY.A00(cursorA00, "request_origin");
            int iA0026 = C1UY.A00(cursorA00, ConstantKt.colInstallUuid);
            int iA0027 = C1UY.A00(cursorA00, ConstantKt.colCustomHeaders);
            ArrayList arrayListA0w = C04780kz.A0w(cursorA00);
            while (cursorA00.moveToNext()) {
                int i3 = cursorA00.getInt(iA00);
                String string = cursorA00.isNull(iA002) ? null : cursorA00.getString(iA002);
                String string2 = cursorA00.isNull(iA003) ? null : cursorA00.getString(iA003);
                String string3 = cursorA00.isNull(iA004) ? null : cursorA00.getString(iA004);
                String string4 = cursorA00.isNull(iA005) ? null : cursorA00.getString(iA005);
                String string5 = cursorA00.isNull(iA006) ? null : cursorA00.getString(iA006);
                String string6 = cursorA00.isNull(iA007) ? null : cursorA00.getString(iA007);
                String string7 = cursorA00.isNull(iA008) ? null : cursorA00.getString(iA008);
                int i4 = cursorA00.getInt(iA009);
                TaskFileType[] taskFileTypeArrValues = TaskFileType.values();
                int length = taskFileTypeArrValues.length;
                int i5 = 0;
                while (true) {
                    if (i5 >= length) {
                        taskFileType = null;
                        break;
                    }
                    taskFileType = taskFileTypeArrValues[i5];
                    if (taskFileType.ordinal() == i4) {
                        break;
                    }
                    i5++;
                }
                boolean zA1A = AnonymousClass000.A1A(cursorA00.getInt(iA0010));
                String string8 = cursorA00.isNull(iA0011) ? null : cursorA00.getString(iA0011);
                String string9 = cursorA00.isNull(iA0012) ? null : cursorA00.getString(iA0012);
                String string10 = cursorA00.isNull(iA0013) ? null : cursorA00.getString(iA0013);
                String string11 = cursorA00.isNull(iA0014) ? null : cursorA00.getString(iA0014);
                int i6 = cursorA00.getInt(iA0015);
                long j = cursorA00.getLong(iA0016);
                long j2 = cursorA00.getLong(iA0017);
                long j3 = cursorA00.getLong(iA0018);
                long j4 = cursorA00.getLong(iA0019);
                long j5 = cursorA00.getLong(iA0020);
                int i7 = cursorA00.getInt(iA0021);
                InstallTaskPriority[] installTaskPriorityArrValues = InstallTaskPriority.values();
                int length2 = installTaskPriorityArrValues.length;
                int i8 = 0;
                while (true) {
                    if (i8 >= length2) {
                        installTaskPriority = null;
                        break;
                    }
                    installTaskPriority = installTaskPriorityArrValues[i8];
                    if (installTaskPriority.ordinal() == i7) {
                        break;
                    }
                    i8++;
                }
                int i9 = cursorA00.getInt(iA0022);
                InstallTaskState[] installTaskStateArrValues = InstallTaskState.values();
                int length3 = installTaskStateArrValues.length;
                int i10 = 0;
                while (true) {
                    if (i10 >= length3) {
                        installTaskState = null;
                        break;
                    }
                    installTaskState = installTaskStateArrValues[i10];
                    if (installTaskState.getValue() == i9) {
                        break;
                    }
                    i10++;
                }
                int i11 = cursorA00.getInt(iA0023);
                InstallTaskStatusCode[] installTaskStatusCodeArrValues2 = InstallTaskStatusCode.values();
                int length4 = installTaskStatusCodeArrValues2.length;
                int i12 = 0;
                while (true) {
                    if (i12 >= length4) {
                        installTaskStatusCode = null;
                        break;
                    }
                    installTaskStatusCode = installTaskStatusCodeArrValues2[i12];
                    if (installTaskStatusCode.getCode() == i11) {
                        break;
                    }
                    i12++;
                }
                boolean zA1A2 = AnonymousClass000.A1A(cursorA00.getInt(iA0024));
                String string12 = cursorA00.isNull(iA0025) ? null : cursorA00.getString(iA0025);
                String string13 = cursorA00.isNull(iA0026) ? null : cursorA00.getString(iA0026);
                String string14 = cursorA00.isNull(iA0027) ? null : cursorA00.getString(iA0027);
                arrayListA0w.add(new InstallerTaskRecord(installTaskPriority, installTaskState, installTaskStatusCode, taskFileType, string, string2, string3, string4, string5, string6, string7, string8, string9, string10, string11, string12, string13, string14 == null ? null : (Map) new C03760hc().A05(new StringReader(string14), new C03460gr<Map<String, ? extends String>>() { // from class: com.oculus.ocms.db_schema.InstallerTypeConverter$toCustomHeaders$1
                }.type), i3, i6, j, j2, j3, j4, j5, zA1A, zA1A2));
            }
            return arrayListA0w;
        } finally {
            cursorA00.close();
            c1uxA00.A01();
        }
    }
}
