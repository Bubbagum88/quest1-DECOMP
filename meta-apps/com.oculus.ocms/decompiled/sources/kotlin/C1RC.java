package kotlin;

import androidx.annotation.RestrictTo;
import com.oculus.ocms.db_schema.InstallerTaskRecord;
import java.util.Map;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.1RC, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1RC<T> extends C1RH {
    /* JADX WARN: Multi-variable type inference failed */
    public final void A08(InterfaceC05211Tm interfaceC05211Tm, T t) {
        InstallerTaskRecord installerTaskRecord = (InstallerTaskRecord) t;
        interfaceC05211Tm.A1K(1, installerTaskRecord.record_id);
        C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.job_id, 2);
        C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.binary_id, 3);
        C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.source_binary_id, 4);
        C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.download_url, 5);
        C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.package_name, 6);
        C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.downloadable_filename, 7);
        C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.real_filename, 8);
        C0Z0.A06(installerTaskRecord.task_file_type, 0);
        interfaceC05211Tm.A1K(9, r1.ordinal());
        interfaceC05211Tm.A1K(10, installerTaskRecord.patched_install ? 1L : 0L);
        C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.apk_cert_signature, 11);
        C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.external_signature, 12);
        C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.checksum, 13);
        C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.etag, 14);
        C04780kz.A1B(interfaceC05211Tm, C1RH.A04(interfaceC05211Tm, installerTaskRecord, C1RH.A03(interfaceC05211Tm, installerTaskRecord).ordinal()), 25);
        C04780kz.A1B(interfaceC05211Tm, installerTaskRecord.install_uuid, 26);
        Map<String, String> map = installerTaskRecord.custom_headers;
        C04780kz.A1B(interfaceC05211Tm, map == null ? null : new C03760hc().A07(map), 27);
        interfaceC05211Tm.A1K(28, installerTaskRecord.record_id);
    }

    @Override // kotlin.C1RH
    public final String A06() {
        return "UPDATE OR ABORT `installer_task_record` SET `record_id` = ?,`job_id` = ?,`binary_id` = ?,`source_binary_id` = ?,`download_url` = ?,`package_name` = ?,`downloadable_filename` = ?,`real_filename` = ?,`task_file_type` = ?,`patched_install` = ?,`apk_cert_signature` = ?,`external_signature` = ?,`checksum` = ?,`etag` = ?,`failure_count` = ?,`created_ts` = ?,`recent_update_ts` = ?,`downloadable_total_bytes` = ?,`real_total_bytes` = ?,`downloaded_bytes` = ?,`task_priority` = ?,`task_state` = ?,`task_status_code` = ?,`is_update` = ?,`request_origin` = ?,`install_uuid` = ?,`custom_headers` = ? WHERE `record_id` = ?";
    }

    public C1RC(C1XZ c1xz) {
        super(c1xz);
    }
}
