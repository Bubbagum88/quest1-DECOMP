package com.facebook.redex;

import X.C148715a;
import X.C16491Na;
import X.C16501Nb;
import X.C16591Nl;
import X.C16691Ny;
import X.C1LS;
import X.C1Me;
import X.C1NI;
import X.C1NK;
import X.C1NO;
import X.C1NU;
import X.C1OV;
import X.C1SE;
import X.C1Sp;

/* loaded from: classes2.dex */
public class IDxIAdapterShape1S0100000_1 extends C1NK {
    public Object A00;
    public final int A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxIAdapterShape1S0100000_1(C1Me c1Me, Object obj, int i) {
        super(c1Me);
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // X.C1N9
    public final String A01() {
        switch (this.A01) {
            case 0:
                return "INSERT OR IGNORE INTO `Dependency` (`work_spec_id`,`prerequisite_id`) VALUES (?,?)";
            case 1:
                return "INSERT OR REPLACE INTO `Preference` (`key`,`long_value`) VALUES (?,?)";
            case 2:
                return "INSERT OR REPLACE INTO `SystemIdInfo` (`work_spec_id`,`system_id`) VALUES (?,?)";
            case 3:
                return "INSERT OR IGNORE INTO `WorkName` (`name`,`work_spec_id`) VALUES (?,?)";
            case 4:
                return "INSERT OR REPLACE INTO `WorkProgress` (`work_spec_id`,`progress`) VALUES (?,?)";
            case 5:
                return "INSERT OR IGNORE INTO `WorkSpec` (`id`,`state`,`worker_class_name`,`input_merger_class_name`,`input`,`output`,`initial_delay`,`interval_duration`,`flex_duration`,`run_attempt_count`,`backoff_policy`,`backoff_delay_duration`,`period_start_time`,`minimum_retention_duration`,`schedule_requested_at`,`run_in_foreground`,`out_of_quota_policy`,`required_network_type`,`requires_charging`,`requires_device_idle`,`requires_battery_not_low`,`requires_storage_not_low`,`trigger_content_update_delay`,`trigger_max_content_delay`,`content_uri_triggers`) VALUES (?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?)";
            default:
                return "INSERT OR IGNORE INTO `WorkTag` (`tag`,`work_spec_id`) VALUES (?,?)";
        }
    }

    @Override // X.C1NK
    public final /* bridge */ /* synthetic */ void A03(C1NU c1nu, Object obj) {
        int i;
        long j;
        String str;
        switch (this.A01) {
            case 0:
                C16501Nb c16501Nb = (C16501Nb) obj;
                C1LS.A00(c1nu, c16501Nb.A01, 1);
                str = c16501Nb.A00;
                C1LS.A00(c1nu, str, 2);
                break;
            case 1:
                C1NO c1no = (C1NO) obj;
                C1LS.A00(c1nu, c1no.A01, 1);
                Long l = c1no.A00;
                i = 2;
                if (l != null) {
                    j = l.longValue();
                    c1nu.A1O(i, j);
                    break;
                }
                c1nu.A1P(i);
                break;
            case 2:
                C1NI c1ni = (C1NI) obj;
                C1LS.A00(c1nu, c1ni.A01, 1);
                i = 2;
                j = c1ni.A00;
                c1nu.A1O(i, j);
                break;
            case 3:
                C1Sp c1Sp = (C1Sp) obj;
                C1LS.A00(c1nu, c1Sp.A00, 1);
                str = c1Sp.A01;
                C1LS.A00(c1nu, str, 2);
                break;
            case 4:
                C1SE c1se = (C1SE) obj;
                C1LS.A00(c1nu, c1se.A01, 1);
                byte[] A01 = C148715a.A01(c1se.A00);
                if (A01 != null) {
                    c1nu.A1M(2, A01);
                    break;
                } else {
                    c1nu.A1P(2);
                    break;
                }
            case 5:
                C16691Ny c16691Ny = (C16691Ny) obj;
                C1LS.A00(c1nu, c16691Ny.A0E, 1);
                c1nu.A1O(2, C16591Nl.A01(c16691Ny.A0B));
                C1LS.A00(c1nu, c16691Ny.A0G, 3);
                C1LS.A00(c1nu, c16691Ny.A0F, 4);
                byte[] A012 = C148715a.A01(c16691Ny.A09);
                if (A012 == null) {
                    c1nu.A1P(5);
                } else {
                    c1nu.A1M(5, A012);
                }
                byte[] A013 = C148715a.A01(c16691Ny.A0A);
                if (A013 == null) {
                    c1nu.A1P(6);
                } else {
                    c1nu.A1M(6, A013);
                }
                c1nu.A1O(7, c16691Ny.A03);
                c1nu.A1O(8, c16691Ny.A04);
                c1nu.A1O(9, c16691Ny.A02);
                c1nu.A1O(10, c16691Ny.A00);
                c1nu.A1O(11, C16591Nl.A02(c16691Ny.A0C));
                c1nu.A1O(12, c16691Ny.A01);
                c1nu.A1O(13, c16691Ny.A06);
                c1nu.A1O(14, c16691Ny.A05);
                c1nu.A1O(15, c16691Ny.A07);
                c1nu.A1O(16, c16691Ny.A0H ? 1L : 0L);
                c1nu.A1O(17, C16591Nl.A03(c16691Ny.A0D));
                C1OV c1ov = c16691Ny.A08;
                i = 25;
                if (c1ov != null) {
                    c1nu.A1O(18, C16591Nl.A00(c1ov.A03));
                    c1nu.A1O(19, c1ov.A05 ? 1L : 0L);
                    c1nu.A1O(20, c1ov.A06 ? 1L : 0L);
                    c1nu.A1O(21, c1ov.A04 ? 1L : 0L);
                    c1nu.A1O(22, c1ov.A07 ? 1L : 0L);
                    c1nu.A1O(23, c1ov.A00);
                    c1nu.A1O(24, c1ov.A01);
                    byte[] A0E = C16591Nl.A0E(c1ov.A02);
                    if (A0E != null) {
                        c1nu.A1M(25, A0E);
                        break;
                    }
                } else {
                    c1nu.A1P(18);
                    c1nu.A1P(19);
                    c1nu.A1P(20);
                    c1nu.A1P(21);
                    c1nu.A1P(22);
                    c1nu.A1P(23);
                    c1nu.A1P(24);
                }
                c1nu.A1P(i);
                break;
            default:
                C16491Na c16491Na = (C16491Na) obj;
                C1LS.A00(c1nu, c16491Na.A00, 1);
                str = c16491Na.A01;
                C1LS.A00(c1nu, str, 2);
                break;
        }
    }
}
