package kotlin;

import com.facebook.debug.tracer.Tracer;
import com.facebook.msys.mci.Database;
import com.facebook.msys.mci.SqliteHolder;
import com.facebook.systrace.Systrace;

/* renamed from: X.1fq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C07711fq implements C1ft {
    public final /* synthetic */ C1ft A00;
    public final /* synthetic */ AbstractC07691fk A01;

    public C07711fq(C1ft c1ft, AbstractC07691fk abstractC07691fk) {
        this.A00 = c1ft;
        this.A01 = abstractC07691fk;
    }

    @Override // kotlin.C1ft
    public final Database.SchemaDeployer getInMemoryDeferredSchemaDeployer() {
        return new Database.SchemaDeployer() { // from class: X.1fr
            @Override // com.facebook.msys.mci.Database.SchemaDeployer
            public final int upgrade(SqliteHolder sqliteHolder) {
                return C07711fq.this.A00.getInMemoryDeferredSchemaDeployer().upgrade(sqliteHolder);
            }
        };
    }

    @Override // kotlin.C1ft
    public final Database.SchemaDeployer getInMemorySchemaDeployer() {
        return new Database.SchemaDeployer() { // from class: X.1fp
            @Override // com.facebook.msys.mci.Database.SchemaDeployer
            public final int upgrade(SqliteHolder sqliteHolder) {
                Tracer.A00("InMemorySchemaDeployer.upgrade");
                try {
                    return C07711fq.this.A00.getInMemorySchemaDeployer().upgrade(sqliteHolder);
                } finally {
                    Systrace.A00(32L);
                }
            }
        };
    }

    @Override // kotlin.C1ft
    public final Database.SchemaDeployer getInMemoryStartupSchemaDeployer() {
        return new Database.SchemaDeployer() { // from class: X.1fs
            @Override // com.facebook.msys.mci.Database.SchemaDeployer
            public final int upgrade(SqliteHolder sqliteHolder) {
                return C07711fq.this.A00.getInMemoryStartupSchemaDeployer().upgrade(sqliteHolder);
            }
        };
    }

    @Override // kotlin.C1ft
    public final Database.SchemaDeployer getPersistentSchemaDeployer() {
        return this.A00.getPersistentSchemaDeployer();
    }
}
