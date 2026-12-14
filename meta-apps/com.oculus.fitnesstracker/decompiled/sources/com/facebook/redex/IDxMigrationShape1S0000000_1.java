package com.facebook.redex;

import X.C1MZ;
import X.C1Mf;
import X.C1Mo;
import android.database.sqlite.SQLiteDatabase;

/* loaded from: classes2.dex */
public class IDxMigrationShape1S0000000_1 extends C1Mo {
    public final int A00;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public IDxMigrationShape1S0000000_1(int r3) {
        /*
            r2 = this;
            r2.A00 = r3
            switch(r3) {
                case 0: goto Ld;
                case 1: goto L10;
                case 2: goto L13;
                case 3: goto L16;
                case 4: goto L19;
                case 5: goto L1d;
                default: goto L5;
            }
        L5:
            r1 = 11
            r0 = 12
        L9:
            r2.<init>(r1, r0)
            return
        Ld:
            r1 = 1
            r0 = 2
            goto L9
        L10:
            r1 = 3
            r0 = 4
            goto L9
        L13:
            r1 = 4
            r0 = 5
            goto L9
        L16:
            r1 = 6
            r0 = 7
            goto L9
        L19:
            r1 = 7
            r0 = 8
            goto L9
        L1d:
            r1 = 8
            r0 = 9
            goto L9
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.redex.IDxMigrationShape1S0000000_1.<init>(int):void");
    }

    @Override // X.C1Mo
    public final void A00(C1Mf database) {
        SQLiteDatabase sQLiteDatabase;
        String str;
        String str2;
        switch (this.A00) {
            case 0:
                sQLiteDatabase = ((C1MZ) database).A00;
                sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `SystemIdInfo` (`work_spec_id` TEXT NOT NULL, `system_id` INTEGER NOT NULL, PRIMARY KEY(`work_spec_id`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )");
                sQLiteDatabase.execSQL("INSERT INTO SystemIdInfo(work_spec_id, system_id) SELECT work_spec_id, alarm_id AS system_id FROM alarmInfo");
                sQLiteDatabase.execSQL("DROP TABLE IF EXISTS alarmInfo");
                str = "INSERT OR IGNORE INTO worktag(tag, work_spec_id) SELECT worker_class_name AS tag, id AS work_spec_id FROM workspec";
                break;
            case 1:
                str2 = "UPDATE workspec SET schedule_requested_at=0 WHERE state NOT IN (2, 3, 5) AND schedule_requested_at=-1 AND interval_duration<>0";
                ((C1MZ) database).A00.execSQL(str2);
                return;
            case 2:
                sQLiteDatabase = ((C1MZ) database).A00;
                sQLiteDatabase.execSQL("ALTER TABLE workspec ADD COLUMN `trigger_content_update_delay` INTEGER NOT NULL DEFAULT -1");
                str = "ALTER TABLE workspec ADD COLUMN `trigger_max_content_delay` INTEGER NOT NULL DEFAULT -1";
                break;
            case 3:
                str2 = "CREATE TABLE IF NOT EXISTS `WorkProgress` (`work_spec_id` TEXT NOT NULL, `progress` BLOB NOT NULL, PRIMARY KEY(`work_spec_id`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )";
                ((C1MZ) database).A00.execSQL(str2);
                return;
            case 4:
                str2 = "CREATE INDEX IF NOT EXISTS `index_WorkSpec_period_start_time` ON `workspec` (`period_start_time`)";
                ((C1MZ) database).A00.execSQL(str2);
                return;
            case 5:
                str2 = "ALTER TABLE workspec ADD COLUMN `run_in_foreground` INTEGER NOT NULL DEFAULT 0";
                ((C1MZ) database).A00.execSQL(str2);
                return;
            default:
                str2 = "ALTER TABLE workspec ADD COLUMN `out_of_quota_policy` INTEGER NOT NULL DEFAULT 0";
                ((C1MZ) database).A00.execSQL(str2);
                return;
        }
        sQLiteDatabase.execSQL(str);
    }
}
