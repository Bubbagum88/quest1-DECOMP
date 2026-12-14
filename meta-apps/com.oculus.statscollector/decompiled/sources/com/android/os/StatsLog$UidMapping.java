package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.MessageLiteOrBuilder;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class StatsLog$UidMapping extends GeneratedMessageLite<StatsLog$UidMapping, Builder> implements StatsLog$UidMappingOrBuilder {
    private static final StatsLog$UidMapping DEFAULT_INSTANCE = new StatsLog$UidMapping();
    private static volatile Parser<StatsLog$UidMapping> PARSER;
    private Internal.ProtobufList<PackageInfoSnapshot> snapshots_ = GeneratedMessageLite.emptyProtobufList();
    private Internal.ProtobufList<Change> changes_ = GeneratedMessageLite.emptyProtobufList();

    public interface ChangeOrBuilder extends MessageLiteOrBuilder {
    }

    public interface PackageInfoSnapshotOrBuilder extends MessageLiteOrBuilder {
    }

    private StatsLog$UidMapping() {
    }

    public static final class PackageInfoSnapshot extends GeneratedMessageLite<PackageInfoSnapshot, Builder> implements PackageInfoSnapshotOrBuilder {
        private static final PackageInfoSnapshot DEFAULT_INSTANCE = new PackageInfoSnapshot();
        private static volatile Parser<PackageInfoSnapshot> PARSER;
        private int bitField0_;
        private long elapsedTimestampNanos_ = 0;
        private Internal.ProtobufList<PackageInfo> packageInfo_ = GeneratedMessageLite.emptyProtobufList();

        public interface PackageInfoOrBuilder extends MessageLiteOrBuilder {
        }

        private PackageInfoSnapshot() {
        }

        public static final class PackageInfo extends GeneratedMessageLite<PackageInfo, Builder> implements PackageInfoOrBuilder {
            private static final PackageInfo DEFAULT_INSTANCE = new PackageInfo();
            private static volatile Parser<PackageInfo> PARSER;
            private int bitField0_;
            private String name_ = "";
            private long version_ = 0;
            private int uid_ = 0;
            private boolean deleted_ = false;
            private long nameHash_ = 0;
            private String versionString_ = "";
            private long versionStringHash_ = 0;
            private String installer_ = "";
            private long installerHash_ = 0;

            private PackageInfo() {
            }

            public boolean hasName() {
                return (this.bitField0_ & 1) == 1;
            }

            public String getName() {
                return this.name_;
            }

            public boolean hasVersion() {
                return (this.bitField0_ & 2) == 2;
            }

            public boolean hasUid() {
                return (this.bitField0_ & 4) == 4;
            }

            public boolean hasDeleted() {
                return (this.bitField0_ & 8) == 8;
            }

            public boolean hasNameHash() {
                return (this.bitField0_ & 16) == 16;
            }

            public boolean hasVersionString() {
                return (this.bitField0_ & 32) == 32;
            }

            public String getVersionString() {
                return this.versionString_;
            }

            public boolean hasVersionStringHash() {
                return (this.bitField0_ & 64) == 64;
            }

            public boolean hasInstaller() {
                return (this.bitField0_ & 128) == 128;
            }

            public String getInstaller() {
                return this.installer_;
            }

            public boolean hasInstallerHash() {
                return (this.bitField0_ & 256) == 256;
            }

            @Override // com.google.protobuf.MessageLite
            public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
                if ((this.bitField0_ & 1) == 1) {
                    codedOutputStream.writeString(1, getName());
                }
                if ((this.bitField0_ & 2) == 2) {
                    codedOutputStream.writeInt64(2, this.version_);
                }
                if ((this.bitField0_ & 4) == 4) {
                    codedOutputStream.writeInt32(3, this.uid_);
                }
                if ((this.bitField0_ & 8) == 8) {
                    codedOutputStream.writeBool(4, this.deleted_);
                }
                if ((this.bitField0_ & 16) == 16) {
                    codedOutputStream.writeUInt64(5, this.nameHash_);
                }
                if ((this.bitField0_ & 32) == 32) {
                    codedOutputStream.writeString(6, getVersionString());
                }
                if ((this.bitField0_ & 64) == 64) {
                    codedOutputStream.writeUInt64(7, this.versionStringHash_);
                }
                if ((this.bitField0_ & 128) == 128) {
                    codedOutputStream.writeString(8, getInstaller());
                }
                if ((this.bitField0_ & 256) == 256) {
                    codedOutputStream.writeUInt64(9, this.installerHash_);
                }
                this.unknownFields.writeTo(codedOutputStream);
            }

            @Override // com.google.protobuf.MessageLite
            public int getSerializedSize() {
                int i = this.memoizedSerializedSize;
                if (i != -1) {
                    return i;
                }
                int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getName()) : 0;
                if ((this.bitField0_ & 2) == 2) {
                    computeStringSize += CodedOutputStream.computeInt64Size(2, this.version_);
                }
                if ((this.bitField0_ & 4) == 4) {
                    computeStringSize += CodedOutputStream.computeInt32Size(3, this.uid_);
                }
                if ((this.bitField0_ & 8) == 8) {
                    computeStringSize += CodedOutputStream.computeBoolSize(4, this.deleted_);
                }
                if ((this.bitField0_ & 16) == 16) {
                    computeStringSize += CodedOutputStream.computeUInt64Size(5, this.nameHash_);
                }
                if ((this.bitField0_ & 32) == 32) {
                    computeStringSize += CodedOutputStream.computeStringSize(6, getVersionString());
                }
                if ((this.bitField0_ & 64) == 64) {
                    computeStringSize += CodedOutputStream.computeUInt64Size(7, this.versionStringHash_);
                }
                if ((this.bitField0_ & 128) == 128) {
                    computeStringSize += CodedOutputStream.computeStringSize(8, getInstaller());
                }
                if ((this.bitField0_ & 256) == 256) {
                    computeStringSize += CodedOutputStream.computeUInt64Size(9, this.installerHash_);
                }
                int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
                this.memoizedSerializedSize = serializedSize;
                return serializedSize;
            }

            public static final class Builder extends GeneratedMessageLite.Builder<PackageInfo, Builder> implements PackageInfoOrBuilder {
                /* synthetic */ Builder(StatsLog$1 statsLog$1) {
                    this();
                }

                private Builder() {
                    super(PackageInfo.DEFAULT_INSTANCE);
                }
            }

            @Override // com.google.protobuf.GeneratedMessageLite
            protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
                StatsLog$1 statsLog$1 = null;
                switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
                    case 1:
                        return new PackageInfo();
                    case 2:
                        return DEFAULT_INSTANCE;
                    case 3:
                        return null;
                    case 4:
                        return new Builder(statsLog$1);
                    case 5:
                        GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                        PackageInfo packageInfo = (PackageInfo) obj2;
                        this.name_ = visitor.visitString(hasName(), this.name_, packageInfo.hasName(), packageInfo.name_);
                        this.version_ = visitor.visitLong(hasVersion(), this.version_, packageInfo.hasVersion(), packageInfo.version_);
                        this.uid_ = visitor.visitInt(hasUid(), this.uid_, packageInfo.hasUid(), packageInfo.uid_);
                        this.deleted_ = visitor.visitBoolean(hasDeleted(), this.deleted_, packageInfo.hasDeleted(), packageInfo.deleted_);
                        this.nameHash_ = visitor.visitLong(hasNameHash(), this.nameHash_, packageInfo.hasNameHash(), packageInfo.nameHash_);
                        this.versionString_ = visitor.visitString(hasVersionString(), this.versionString_, packageInfo.hasVersionString(), packageInfo.versionString_);
                        this.versionStringHash_ = visitor.visitLong(hasVersionStringHash(), this.versionStringHash_, packageInfo.hasVersionStringHash(), packageInfo.versionStringHash_);
                        this.installer_ = visitor.visitString(hasInstaller(), this.installer_, packageInfo.hasInstaller(), packageInfo.installer_);
                        this.installerHash_ = visitor.visitLong(hasInstallerHash(), this.installerHash_, packageInfo.hasInstallerHash(), packageInfo.installerHash_);
                        if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                            this.bitField0_ |= packageInfo.bitField0_;
                        }
                        return this;
                    case 6:
                        CodedInputStream codedInputStream = (CodedInputStream) obj;
                        boolean z = false;
                        while (!z) {
                            try {
                                try {
                                    int readTag = codedInputStream.readTag();
                                    if (readTag != 0) {
                                        if (readTag == 10) {
                                            String readString = codedInputStream.readString();
                                            this.bitField0_ = 1 | this.bitField0_;
                                            this.name_ = readString;
                                        } else if (readTag == 16) {
                                            this.bitField0_ |= 2;
                                            this.version_ = codedInputStream.readInt64();
                                        } else if (readTag == 24) {
                                            this.bitField0_ |= 4;
                                            this.uid_ = codedInputStream.readInt32();
                                        } else if (readTag == 32) {
                                            this.bitField0_ |= 8;
                                            this.deleted_ = codedInputStream.readBool();
                                        } else if (readTag == 40) {
                                            this.bitField0_ |= 16;
                                            this.nameHash_ = codedInputStream.readUInt64();
                                        } else if (readTag == 50) {
                                            String readString2 = codedInputStream.readString();
                                            this.bitField0_ |= 32;
                                            this.versionString_ = readString2;
                                        } else if (readTag == 56) {
                                            this.bitField0_ |= 64;
                                            this.versionStringHash_ = codedInputStream.readUInt64();
                                        } else if (readTag == 66) {
                                            String readString3 = codedInputStream.readString();
                                            this.bitField0_ |= 128;
                                            this.installer_ = readString3;
                                        } else if (readTag != 72) {
                                            if (!parseUnknownField(readTag, codedInputStream)) {
                                            }
                                        } else {
                                            this.bitField0_ |= 256;
                                            this.installerHash_ = codedInputStream.readUInt64();
                                        }
                                    }
                                    z = true;
                                } catch (InvalidProtocolBufferException e) {
                                    throw new RuntimeException(e.setUnfinishedMessage(this));
                                }
                            } catch (IOException e2) {
                                throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                            }
                        }
                        break;
                    case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                        break;
                    case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                        if (PARSER == null) {
                            synchronized (PackageInfo.class) {
                                if (PARSER == null) {
                                    PARSER = new GeneratedMessageLite.DefaultInstanceBasedParser(DEFAULT_INSTANCE);
                                }
                            }
                        }
                        return PARSER;
                    default:
                        throw new UnsupportedOperationException();
                }
                return DEFAULT_INSTANCE;
            }

            static {
                DEFAULT_INSTANCE.makeImmutable();
            }

            public static Parser<PackageInfo> parser() {
                return DEFAULT_INSTANCE.getParserForType();
            }
        }

        public boolean hasElapsedTimestampNanos() {
            return (this.bitField0_ & 1) == 1;
        }

        @Override // com.google.protobuf.MessageLite
        public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
            if ((this.bitField0_ & 1) == 1) {
                codedOutputStream.writeInt64(1, this.elapsedTimestampNanos_);
            }
            for (int i = 0; i < this.packageInfo_.size(); i++) {
                codedOutputStream.writeMessage(2, this.packageInfo_.get(i));
            }
            this.unknownFields.writeTo(codedOutputStream);
        }

        @Override // com.google.protobuf.MessageLite
        public int getSerializedSize() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int computeInt64Size = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeInt64Size(1, this.elapsedTimestampNanos_) + 0 : 0;
            for (int i2 = 0; i2 < this.packageInfo_.size(); i2++) {
                computeInt64Size += CodedOutputStream.computeMessageSize(2, this.packageInfo_.get(i2));
            }
            int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
            this.memoizedSerializedSize = serializedSize;
            return serializedSize;
        }

        public static final class Builder extends GeneratedMessageLite.Builder<PackageInfoSnapshot, Builder> implements PackageInfoSnapshotOrBuilder {
            /* synthetic */ Builder(StatsLog$1 statsLog$1) {
                this();
            }

            private Builder() {
                super(PackageInfoSnapshot.DEFAULT_INSTANCE);
            }
        }

        @Override // com.google.protobuf.GeneratedMessageLite
        protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
            StatsLog$1 statsLog$1 = null;
            switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
                case 1:
                    return new PackageInfoSnapshot();
                case 2:
                    return DEFAULT_INSTANCE;
                case 3:
                    this.packageInfo_.makeImmutable();
                    return null;
                case 4:
                    return new Builder(statsLog$1);
                case 5:
                    GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                    PackageInfoSnapshot packageInfoSnapshot = (PackageInfoSnapshot) obj2;
                    this.elapsedTimestampNanos_ = visitor.visitLong(hasElapsedTimestampNanos(), this.elapsedTimestampNanos_, packageInfoSnapshot.hasElapsedTimestampNanos(), packageInfoSnapshot.elapsedTimestampNanos_);
                    this.packageInfo_ = visitor.visitList(this.packageInfo_, packageInfoSnapshot.packageInfo_);
                    if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                        this.bitField0_ |= packageInfoSnapshot.bitField0_;
                    }
                    return this;
                case 6:
                    CodedInputStream codedInputStream = (CodedInputStream) obj;
                    ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                    boolean z = false;
                    while (!z) {
                        try {
                            try {
                                int readTag = codedInputStream.readTag();
                                if (readTag != 0) {
                                    if (readTag == 8) {
                                        this.bitField0_ |= 1;
                                        this.elapsedTimestampNanos_ = codedInputStream.readInt64();
                                    } else if (readTag != 18) {
                                        if (!parseUnknownField(readTag, codedInputStream)) {
                                        }
                                    } else {
                                        if (!this.packageInfo_.isModifiable()) {
                                            this.packageInfo_ = GeneratedMessageLite.mutableCopy(this.packageInfo_);
                                        }
                                        this.packageInfo_.add((PackageInfo) codedInputStream.readMessage(PackageInfo.parser(), extensionRegistryLite));
                                    }
                                }
                                z = true;
                            } catch (InvalidProtocolBufferException e) {
                                throw new RuntimeException(e.setUnfinishedMessage(this));
                            }
                        } catch (IOException e2) {
                            throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                        }
                    }
                    break;
                case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                    break;
                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                    if (PARSER == null) {
                        synchronized (PackageInfoSnapshot.class) {
                            if (PARSER == null) {
                                PARSER = new GeneratedMessageLite.DefaultInstanceBasedParser(DEFAULT_INSTANCE);
                            }
                        }
                    }
                    return PARSER;
                default:
                    throw new UnsupportedOperationException();
            }
            return DEFAULT_INSTANCE;
        }

        static {
            DEFAULT_INSTANCE.makeImmutable();
        }

        public static Parser<PackageInfoSnapshot> parser() {
            return DEFAULT_INSTANCE.getParserForType();
        }
    }

    public static final class Change extends GeneratedMessageLite<Change, Builder> implements ChangeOrBuilder {
        private static final Change DEFAULT_INSTANCE = new Change();
        private static volatile Parser<Change> PARSER;
        private int bitField0_;
        private boolean deletion_ = false;
        private long elapsedTimestampNanos_ = 0;
        private String app_ = "";
        private int uid_ = 0;
        private long newVersion_ = 0;
        private long prevVersion_ = 0;
        private long appHash_ = 0;
        private String newVersionString_ = "";
        private String prevVersionString_ = "";
        private long newVersionStringHash_ = 0;
        private long prevVersionStringHash_ = 0;

        private Change() {
        }

        public boolean hasDeletion() {
            return (this.bitField0_ & 1) == 1;
        }

        public boolean hasElapsedTimestampNanos() {
            return (this.bitField0_ & 2) == 2;
        }

        public boolean hasApp() {
            return (this.bitField0_ & 4) == 4;
        }

        public String getApp() {
            return this.app_;
        }

        public boolean hasUid() {
            return (this.bitField0_ & 8) == 8;
        }

        public boolean hasNewVersion() {
            return (this.bitField0_ & 16) == 16;
        }

        public boolean hasPrevVersion() {
            return (this.bitField0_ & 32) == 32;
        }

        public boolean hasAppHash() {
            return (this.bitField0_ & 64) == 64;
        }

        public boolean hasNewVersionString() {
            return (this.bitField0_ & 128) == 128;
        }

        public String getNewVersionString() {
            return this.newVersionString_;
        }

        public boolean hasPrevVersionString() {
            return (this.bitField0_ & 256) == 256;
        }

        public String getPrevVersionString() {
            return this.prevVersionString_;
        }

        public boolean hasNewVersionStringHash() {
            return (this.bitField0_ & 512) == 512;
        }

        public boolean hasPrevVersionStringHash() {
            return (this.bitField0_ & 1024) == 1024;
        }

        @Override // com.google.protobuf.MessageLite
        public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
            if ((this.bitField0_ & 1) == 1) {
                codedOutputStream.writeBool(1, this.deletion_);
            }
            if ((this.bitField0_ & 2) == 2) {
                codedOutputStream.writeInt64(2, this.elapsedTimestampNanos_);
            }
            if ((this.bitField0_ & 4) == 4) {
                codedOutputStream.writeString(3, getApp());
            }
            if ((this.bitField0_ & 8) == 8) {
                codedOutputStream.writeInt32(4, this.uid_);
            }
            if ((this.bitField0_ & 16) == 16) {
                codedOutputStream.writeInt64(5, this.newVersion_);
            }
            if ((this.bitField0_ & 32) == 32) {
                codedOutputStream.writeInt64(6, this.prevVersion_);
            }
            if ((this.bitField0_ & 64) == 64) {
                codedOutputStream.writeUInt64(7, this.appHash_);
            }
            if ((this.bitField0_ & 128) == 128) {
                codedOutputStream.writeString(8, getNewVersionString());
            }
            if ((this.bitField0_ & 256) == 256) {
                codedOutputStream.writeString(9, getPrevVersionString());
            }
            if ((this.bitField0_ & 512) == 512) {
                codedOutputStream.writeUInt64(10, this.newVersionStringHash_);
            }
            if ((this.bitField0_ & 1024) == 1024) {
                codedOutputStream.writeUInt64(11, this.prevVersionStringHash_);
            }
            this.unknownFields.writeTo(codedOutputStream);
        }

        @Override // com.google.protobuf.MessageLite
        public int getSerializedSize() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int computeBoolSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeBoolSize(1, this.deletion_) : 0;
            if ((this.bitField0_ & 2) == 2) {
                computeBoolSize += CodedOutputStream.computeInt64Size(2, this.elapsedTimestampNanos_);
            }
            if ((this.bitField0_ & 4) == 4) {
                computeBoolSize += CodedOutputStream.computeStringSize(3, getApp());
            }
            if ((this.bitField0_ & 8) == 8) {
                computeBoolSize += CodedOutputStream.computeInt32Size(4, this.uid_);
            }
            if ((this.bitField0_ & 16) == 16) {
                computeBoolSize += CodedOutputStream.computeInt64Size(5, this.newVersion_);
            }
            if ((this.bitField0_ & 32) == 32) {
                computeBoolSize += CodedOutputStream.computeInt64Size(6, this.prevVersion_);
            }
            if ((this.bitField0_ & 64) == 64) {
                computeBoolSize += CodedOutputStream.computeUInt64Size(7, this.appHash_);
            }
            if ((this.bitField0_ & 128) == 128) {
                computeBoolSize += CodedOutputStream.computeStringSize(8, getNewVersionString());
            }
            if ((this.bitField0_ & 256) == 256) {
                computeBoolSize += CodedOutputStream.computeStringSize(9, getPrevVersionString());
            }
            if ((this.bitField0_ & 512) == 512) {
                computeBoolSize += CodedOutputStream.computeUInt64Size(10, this.newVersionStringHash_);
            }
            if ((this.bitField0_ & 1024) == 1024) {
                computeBoolSize += CodedOutputStream.computeUInt64Size(11, this.prevVersionStringHash_);
            }
            int serializedSize = computeBoolSize + this.unknownFields.getSerializedSize();
            this.memoizedSerializedSize = serializedSize;
            return serializedSize;
        }

        public static final class Builder extends GeneratedMessageLite.Builder<Change, Builder> implements ChangeOrBuilder {
            /* synthetic */ Builder(StatsLog$1 statsLog$1) {
                this();
            }

            private Builder() {
                super(Change.DEFAULT_INSTANCE);
            }
        }

        @Override // com.google.protobuf.GeneratedMessageLite
        protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
            StatsLog$1 statsLog$1 = null;
            switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
                case 1:
                    return new Change();
                case 2:
                    return DEFAULT_INSTANCE;
                case 3:
                    return null;
                case 4:
                    return new Builder(statsLog$1);
                case 5:
                    GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                    Change change = (Change) obj2;
                    this.deletion_ = visitor.visitBoolean(hasDeletion(), this.deletion_, change.hasDeletion(), change.deletion_);
                    this.elapsedTimestampNanos_ = visitor.visitLong(hasElapsedTimestampNanos(), this.elapsedTimestampNanos_, change.hasElapsedTimestampNanos(), change.elapsedTimestampNanos_);
                    this.app_ = visitor.visitString(hasApp(), this.app_, change.hasApp(), change.app_);
                    this.uid_ = visitor.visitInt(hasUid(), this.uid_, change.hasUid(), change.uid_);
                    this.newVersion_ = visitor.visitLong(hasNewVersion(), this.newVersion_, change.hasNewVersion(), change.newVersion_);
                    this.prevVersion_ = visitor.visitLong(hasPrevVersion(), this.prevVersion_, change.hasPrevVersion(), change.prevVersion_);
                    this.appHash_ = visitor.visitLong(hasAppHash(), this.appHash_, change.hasAppHash(), change.appHash_);
                    this.newVersionString_ = visitor.visitString(hasNewVersionString(), this.newVersionString_, change.hasNewVersionString(), change.newVersionString_);
                    this.prevVersionString_ = visitor.visitString(hasPrevVersionString(), this.prevVersionString_, change.hasPrevVersionString(), change.prevVersionString_);
                    this.newVersionStringHash_ = visitor.visitLong(hasNewVersionStringHash(), this.newVersionStringHash_, change.hasNewVersionStringHash(), change.newVersionStringHash_);
                    this.prevVersionStringHash_ = visitor.visitLong(hasPrevVersionStringHash(), this.prevVersionStringHash_, change.hasPrevVersionStringHash(), change.prevVersionStringHash_);
                    if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                        this.bitField0_ |= change.bitField0_;
                    }
                    return this;
                case 6:
                    CodedInputStream codedInputStream = (CodedInputStream) obj;
                    boolean z = false;
                    while (!z) {
                        try {
                            int readTag = codedInputStream.readTag();
                            switch (readTag) {
                                case 0:
                                    z = true;
                                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                                    this.bitField0_ |= 1;
                                    this.deletion_ = codedInputStream.readBool();
                                case 16:
                                    this.bitField0_ |= 2;
                                    this.elapsedTimestampNanos_ = codedInputStream.readInt64();
                                case 26:
                                    String readString = codedInputStream.readString();
                                    this.bitField0_ |= 4;
                                    this.app_ = readString;
                                case 32:
                                    this.bitField0_ |= 8;
                                    this.uid_ = codedInputStream.readInt32();
                                case 40:
                                    this.bitField0_ |= 16;
                                    this.newVersion_ = codedInputStream.readInt64();
                                case 48:
                                    this.bitField0_ |= 32;
                                    this.prevVersion_ = codedInputStream.readInt64();
                                case 56:
                                    this.bitField0_ |= 64;
                                    this.appHash_ = codedInputStream.readUInt64();
                                case 66:
                                    String readString2 = codedInputStream.readString();
                                    this.bitField0_ |= 128;
                                    this.newVersionString_ = readString2;
                                case 74:
                                    String readString3 = codedInputStream.readString();
                                    this.bitField0_ |= 256;
                                    this.prevVersionString_ = readString3;
                                case 80:
                                    this.bitField0_ |= 512;
                                    this.newVersionStringHash_ = codedInputStream.readUInt64();
                                case 88:
                                    this.bitField0_ |= 1024;
                                    this.prevVersionStringHash_ = codedInputStream.readUInt64();
                                default:
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                        z = true;
                                    }
                            }
                        } catch (InvalidProtocolBufferException e) {
                            throw new RuntimeException(e.setUnfinishedMessage(this));
                        } catch (IOException e2) {
                            throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                        }
                    }
                    break;
                case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                    break;
                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                    if (PARSER == null) {
                        synchronized (Change.class) {
                            if (PARSER == null) {
                                PARSER = new GeneratedMessageLite.DefaultInstanceBasedParser(DEFAULT_INSTANCE);
                            }
                        }
                    }
                    return PARSER;
                default:
                    throw new UnsupportedOperationException();
            }
            return DEFAULT_INSTANCE;
        }

        static {
            DEFAULT_INSTANCE.makeImmutable();
        }

        public static Parser<Change> parser() {
            return DEFAULT_INSTANCE.getParserForType();
        }
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        for (int i = 0; i < this.snapshots_.size(); i++) {
            codedOutputStream.writeMessage(1, this.snapshots_.get(i));
        }
        for (int i2 = 0; i2 < this.changes_.size(); i2++) {
            codedOutputStream.writeMessage(2, this.changes_.get(i2));
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int i2 = 0;
        for (int i3 = 0; i3 < this.snapshots_.size(); i3++) {
            i2 += CodedOutputStream.computeMessageSize(1, this.snapshots_.get(i3));
        }
        for (int i4 = 0; i4 < this.changes_.size(); i4++) {
            i2 += CodedOutputStream.computeMessageSize(2, this.changes_.get(i4));
        }
        int serializedSize = i2 + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsLog$UidMapping, Builder> implements StatsLog$UidMappingOrBuilder {
        /* synthetic */ Builder(StatsLog$1 statsLog$1) {
            this();
        }

        private Builder() {
            super(StatsLog$UidMapping.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsLog$1 statsLog$1 = null;
        switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsLog$UidMapping();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.snapshots_.makeImmutable();
                this.changes_.makeImmutable();
                return null;
            case 4:
                return new Builder(statsLog$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsLog$UidMapping statsLog$UidMapping = (StatsLog$UidMapping) obj2;
                this.snapshots_ = visitor.visitList(this.snapshots_, statsLog$UidMapping.snapshots_);
                this.changes_ = visitor.visitList(this.changes_, statsLog$UidMapping.changes_);
                GeneratedMessageLite.MergeFromVisitor mergeFromVisitor = GeneratedMessageLite.MergeFromVisitor.INSTANCE;
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 10) {
                                if (!this.snapshots_.isModifiable()) {
                                    this.snapshots_ = GeneratedMessageLite.mutableCopy(this.snapshots_);
                                }
                                this.snapshots_.add((PackageInfoSnapshot) codedInputStream.readMessage(PackageInfoSnapshot.parser(), extensionRegistryLite));
                            } else if (readTag != 18) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                if (!this.changes_.isModifiable()) {
                                    this.changes_ = GeneratedMessageLite.mutableCopy(this.changes_);
                                }
                                this.changes_.add((Change) codedInputStream.readMessage(Change.parser(), extensionRegistryLite));
                            }
                        }
                        z = true;
                    } catch (InvalidProtocolBufferException e) {
                        throw new RuntimeException(e.setUnfinishedMessage(this));
                    } catch (IOException e2) {
                        throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (StatsLog$UidMapping.class) {
                        if (PARSER == null) {
                            PARSER = new GeneratedMessageLite.DefaultInstanceBasedParser(DEFAULT_INSTANCE);
                        }
                    }
                }
                return PARSER;
            default:
                throw new UnsupportedOperationException();
        }
        return DEFAULT_INSTANCE;
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    public static StatsLog$UidMapping getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<StatsLog$UidMapping> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
