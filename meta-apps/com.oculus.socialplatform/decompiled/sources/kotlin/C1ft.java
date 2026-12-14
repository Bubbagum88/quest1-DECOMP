package kotlin;

import com.facebook.msys.mci.Database;

/* renamed from: X.1ft, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C1ft {
    Database.SchemaDeployer getInMemoryDeferredSchemaDeployer();

    Database.SchemaDeployer getInMemorySchemaDeployer();

    Database.SchemaDeployer getInMemoryStartupSchemaDeployer();

    Database.SchemaDeployer getPersistentSchemaDeployer();
}
