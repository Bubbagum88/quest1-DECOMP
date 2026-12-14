package X;

import com.facebook.debug.tracer.Tracer;
import com.facebook.msys.mci.Database;
import com.facebook.msys.mci.SqliteHolder;

/* renamed from: X.1UI, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1UI implements C1UP {
    public final /* synthetic */ C1UP A00;
    public final /* synthetic */ C1UD A01;

    public C1UI(C1UP c1up, C1UD c1ud) {
        this.A00 = c1up;
        this.A01 = c1ud;
    }

    @Override // X.C1UP
    public final Database.SchemaDeployer A2S() {
        return new Database.SchemaDeployer() { // from class: X.1UM
            @Override // com.facebook.msys.mci.Database.SchemaDeployer
            public final int upgrade(SqliteHolder sqliteHolder) {
                return C1UI.this.A00.A2S().upgrade(sqliteHolder);
            }
        };
    }

    @Override // X.C1UP
    public final Database.SchemaDeployer A2T() {
        return new Database.SchemaDeployer() { // from class: X.1UE
            @Override // com.facebook.msys.mci.Database.SchemaDeployer
            public final int upgrade(SqliteHolder sqliteHolder) {
                Tracer.A01("InMemorySchemaDeployer.upgrade");
                try {
                    return C1UI.this.A00.A2T().upgrade(sqliteHolder);
                } finally {
                    Tracer.A00();
                }
            }
        };
    }

    @Override // X.C1UP
    public final Database.SchemaDeployer A2U() {
        return new Database.SchemaDeployer() { // from class: X.1UL
            @Override // com.facebook.msys.mci.Database.SchemaDeployer
            public final int upgrade(SqliteHolder sqliteHolder) {
                return C1UI.this.A00.A2U().upgrade(sqliteHolder);
            }
        };
    }

    @Override // X.C1UP
    public final Database.SchemaDeployer A2n() {
        return this.A00.A2n();
    }
}
