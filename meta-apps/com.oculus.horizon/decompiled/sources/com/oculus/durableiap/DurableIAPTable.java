package com.oculus.durableiap;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableList;
import com.oculus.database.sqlite.SqlColumn;
import com.oculus.database.sqlite.SqlKeys;
import com.oculus.database.sqlite.SqlTable;
import com.oculus.durableiap.DurableIAPDBContract;
import kotlin.C08540qd;

@Dependencies({})
/* loaded from: classes2.dex */
public class DurableIAPTable extends SqlTable {
    public static final ImmutableList<SqlColumn> ALL_COLUMNS = ImmutableList.A08(C08540qd.A0P(DurableIAPDBContract.Columns.USER_ID), C08540qd.A0P(DurableIAPDBContract.Columns.APPLICATION_GROUPING_ID), C08540qd.A0P(DurableIAPDBContract.Columns.SKU), C08540qd.A0P(DurableIAPDBContract.Columns.PURCHASE_ID), C08540qd.A0P(DurableIAPDBContract.Columns.GRANT_TIME), C08540qd.A0P(DurableIAPDBContract.Columns.EXPIRATION_TIME));
    public static final ImmutableList<SqlKeys.SqlKey> ALL_KEYS;
    public static final ImmutableList<SqlColumn> PRIMARY_KEY;

    static {
        ImmutableList<SqlColumn> immutableListA07 = ImmutableList.A07(C08540qd.A0P(DurableIAPDBContract.Columns.USER_ID), C08540qd.A0P(DurableIAPDBContract.Columns.APPLICATION_GROUPING_ID), C08540qd.A0P(DurableIAPDBContract.Columns.PURCHASE_ID));
        PRIMARY_KEY = immutableListA07;
        ImmutableList.Builder builderA02 = ImmutableList.A02();
        builderA02.add((ImmutableList.Builder) new SqlKeys.PrimaryKey(immutableListA07));
        ALL_KEYS = builderA02.build();
    }

    @Inject
    public DurableIAPTable() {
        super(ALL_COLUMNS, ALL_KEYS, "durable_iap");
    }
}
