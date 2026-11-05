package kotlin;

import androidx.annotation.RestrictTo;
import com.oculus.identitymanagement.capabilities.database.Account;
import com.oculus.identitymanagement.capabilities.database.AccountApplicationCapability;
import com.oculus.identitymanagement.capabilities.database.AccountCapability;
import com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao_Impl;
import com.oculus.identitymanagement.capabilities.database.AccountDao_Impl;
import com.oculus.identitymanagement.capabilities.database.ActiveUser;
import com.oculus.identitymanagement.capabilities.database.ActiveUserDao_Impl;
import com.oculus.identitymanagement.capabilities.database.Capability;
import com.oculus.identitymanagement.capabilities.database.CapabilityDao_Impl;
import com.oculus.ocms.db_schema.InstallerTaskRecord;
import com.oculus.ocms.db_schema.InstallerTaskRecordDao_Impl;
import java.util.Map;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.24w, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C24w<T> extends AnonymousClass253 {
    @Override // kotlin.AnonymousClass253
    public final String A08() {
        return this instanceof InstallerTaskRecordDao_Impl.AnonymousClass2 ? "UPDATE OR ABORT `installer_task_record` SET `record_id` = ?,`job_id` = ?,`binary_id` = ?,`source_binary_id` = ?,`download_url` = ?,`package_name` = ?,`downloadable_filename` = ?,`real_filename` = ?,`task_file_type` = ?,`patched_install` = ?,`apk_cert_signature` = ?,`external_signature` = ?,`checksum` = ?,`etag` = ?,`failure_count` = ?,`created_ts` = ?,`recent_update_ts` = ?,`downloadable_total_bytes` = ?,`real_total_bytes` = ?,`downloaded_bytes` = ?,`task_priority` = ?,`task_state` = ?,`task_status_code` = ?,`is_update` = ?,`request_origin` = ?,`install_uuid` = ?,`custom_headers` = ? WHERE `record_id` = ?" : this instanceof CapabilityDao_Impl.AnonymousClass2 ? "UPDATE OR ABORT `capabilities` SET `_id` = ?,`name` = ?,`description` = ?,`default_value` = ? WHERE `_id` = ?" : this instanceof ActiveUserDao_Impl.AnonymousClass2 ? "UPDATE OR ABORT `active_user` SET `_id` = ?,`account_id` = ?,`profile_id` = ? WHERE `_id` = ?" : this instanceof AccountDao_Impl.AnonymousClass2 ? "UPDATE OR ABORT `accounts` SET `_id` = ?,`name` = ?,`is_developer` = ? WHERE `_id` = ?" : this instanceof AccountCapabilityDao_Impl.AnonymousClass2 ? "UPDATE OR ABORT `account_capabilities` SET `account_id` = ?,`capability_id` = ?,`expiration_time` = ?,`is_enabled` = ?,`reason_code` = ?,`reason_notes` = ? WHERE `account_id` = ? AND `capability_id` = ?" : "UPDATE OR ABORT `account_application_capabilities` SET `account_id` = ?,`application_id` = ?,`capability_id` = ?,`is_enabled` = ?,`expiration_time` = ?,`reason_code` = ?,`reason_notes` = ? WHERE `account_id` = ? AND `application_id` = ? AND `capability_id` = ?";
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A0A(C2Ej c2Ej, T t) {
        int i;
        long j;
        if (this instanceof InstallerTaskRecordDao_Impl.AnonymousClass2) {
            InstallerTaskRecord installerTaskRecord = (InstallerTaskRecord) t;
            c2Ej.A1I(1, installerTaskRecord.record_id);
            C08520qb.A12(c2Ej, installerTaskRecord.job_id, 2);
            C08520qb.A12(c2Ej, installerTaskRecord.binary_id, 3);
            C08520qb.A12(c2Ej, installerTaskRecord.source_binary_id, 4);
            C08520qb.A12(c2Ej, installerTaskRecord.download_url, 5);
            C08520qb.A12(c2Ej, installerTaskRecord.package_name, 6);
            C08520qb.A12(c2Ej, installerTaskRecord.downloadable_filename, 7);
            C08520qb.A12(c2Ej, installerTaskRecord.real_filename, 8);
            C03900dT.A01(0, installerTaskRecord.task_file_type);
            c2Ej.A1I(9, r1.ordinal());
            c2Ej.A1I(10, installerTaskRecord.patched_install ? 1L : 0L);
            C08520qb.A12(c2Ej, installerTaskRecord.apk_cert_signature, 11);
            C08520qb.A12(c2Ej, installerTaskRecord.external_signature, 12);
            C08520qb.A12(c2Ej, installerTaskRecord.checksum, 13);
            C08520qb.A12(c2Ej, installerTaskRecord.etag, 14);
            C08520qb.A12(c2Ej, AnonymousClass253.A06(c2Ej, installerTaskRecord, AnonymousClass253.A03(c2Ej, installerTaskRecord).ordinal()), 25);
            C08520qb.A12(c2Ej, installerTaskRecord.install_uuid, 26);
            Map<String, String> map = installerTaskRecord.custom_headers;
            C08520qb.A12(c2Ej, map == null ? null : new C09x().A08(map), 27);
            i = 28;
            j = installerTaskRecord.record_id;
        } else if (this instanceof CapabilityDao_Impl.AnonymousClass2) {
            Capability capability = (Capability) t;
            c2Ej.A1I(1, capability.id);
            C08520qb.A12(c2Ej, capability.name, 2);
            C08520qb.A12(c2Ej, capability.description, 3);
            c2Ej.A1I(4, capability.defaultValue ? 1L : 0L);
            i = 5;
            j = capability.id;
        } else {
            if (this instanceof ActiveUserDao_Impl.AnonymousClass2) {
                ActiveUser activeUser = (ActiveUser) t;
                c2Ej.A1I(1, activeUser.id);
                c2Ej.A1I(2, activeUser.accountId);
                c2Ej.A1I(3, activeUser.profileId);
                c2Ej.A1I(4, activeUser.id);
                return;
            }
            if (this instanceof AccountDao_Impl.AnonymousClass2) {
                Account account = (Account) t;
                c2Ej.A1I(1, account.id);
                C08520qb.A12(c2Ej, account.name, 2);
                c2Ej.A1I(3, account.isDeveloper ? 1L : 0L);
                i = 4;
                j = account.id;
            } else if (this instanceof AccountCapabilityDao_Impl.AnonymousClass2) {
                AccountCapability accountCapability = (AccountCapability) t;
                C08520qb.A12(c2Ej, AnonymousClass253.A05(c2Ej, accountCapability), 5);
                C08520qb.A12(c2Ej, accountCapability.reasonNotes, 6);
                c2Ej.A1I(7, accountCapability.accountId);
                i = 8;
                j = accountCapability.capabilityId;
            } else {
                AccountApplicationCapability accountApplicationCapability = (AccountApplicationCapability) t;
                C08520qb.A12(c2Ej, AnonymousClass253.A04(c2Ej, accountApplicationCapability), 6);
                C08520qb.A12(c2Ej, accountApplicationCapability.reasonNotes, 7);
                c2Ej.A1I(8, accountApplicationCapability.accountId);
                c2Ej.A1I(9, accountApplicationCapability.applicationId);
                i = 10;
                j = accountApplicationCapability.capabilityId;
            }
        }
        c2Ej.A1I(i, j);
    }

    public C24w(AnonymousClass295 anonymousClass295) {
        super(anonymousClass295);
    }
}
