package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;
import com.facebook.common.statfs.StatFsHelper;
import com.facebook.secure.uriparser.RFC3986Utils;
import com.facebook.soloader.Elf32_Ehdr;
import com.facebook.soloader.Elf64_Ehdr;

/* loaded from: classes.dex */
public class ProcAndPerf {
    public static final int ALLOC_FREE_BYTES = 9240624;
    public static final int ALLOC_MAX_BYTES = 9240622;
    public static final int ALLOC_MMAP_BYTES = 9240621;
    public static final int ALLOC_TOTAL_BYTES = 9240623;
    public static final int ATTEMPTED_CLASS_LOADS = 9240583;
    public static final int BUFFER_MEM = 9240618;
    public static final int CONNECTED_PROCESSES = 9240638;
    public static final int CONTEXT_SWITCHES_INVOLUNTARY = 9240629;
    public static final int CONTEXT_SWITCHES_VOLUNTARY = 9240628;
    public static final int CPU_CORE_FREQUENCY = 9240642;
    public static final int DEX_FILE_QUERIES = 9240584;
    public static final int DISK_LATENCY_NS = 9240676;
    public static final int FREE_MEM = 9240616;
    public static final int GLOBAL_ALLOC_COUNT = 9240593;
    public static final int GLOBAL_ALLOC_SIZE = 9240594;
    public static final int GLOBAL_BLOCKING_GC_COUNT = 9240664;
    public static final int GLOBAL_BLOCKING_GC_TIME = 9240666;
    public static final int GLOBAL_GC_INVOCATION_COUNT = 9240595;
    public static final int GLOBAL_GC_TIME = 9240665;
    public static final int IOWAIT_COUNT = 9240630;
    public static final int IOWAIT_TIME = 9240631;
    public static final int JAVA_ALLOC_BYTES = 9240636;
    public static final int JAVA_FREE_BYTES = 9240634;
    public static final int JAVA_MAX_BYTES = 9240635;
    public static final int JAVA_TOTAL_BYTES = 9240637;
    public static final int LOADAVG_15M = 9240614;
    public static final int LOADAVG_1M = 9240612;
    public static final int LOADAVG_5M = 9240613;
    public static final int LOW_POWER_STATE = 9240611;
    public static final int MAPPING_DMABUF = 9248104;
    public static final int MAPPING_GL_DEV = 9252052;
    public static final int MAX_CPU_CORE_FREQUENCY = 9240643;
    public static final int MEMINFO_ACTIVE = 9240674;
    public static final int MEMINFO_CACHED = 9240673;
    public static final int MEMINFO_DIRTY = 9240671;
    public static final int MEMINFO_FREE = 9240670;
    public static final int MEMINFO_INACTIVE = 9240675;
    public static final int MEMINFO_WRITEBACK = 9240672;
    public static final int MEMORY_MEMTRACK_GL_PSS = 9252857;
    public static final int MEMORY_MEMTRACK_GRAPHICS_PSS = 9255544;
    public static final int MEMORY_MEMTRACK_OTHER_PSS = 9253275;
    public static final int MEMORY_SUMMARY_CODE = 9248804;
    public static final int MEMORY_SUMMARY_GRAPHICS = 9247617;
    public static final int MEMORY_SUMMARY_JAVA_HEAP = 9242693;
    public static final int MEMORY_SUMMARY_NATIVE_HEAP = 9242032;
    public static final int MEMORY_SUMMARY_PRIVATE_OTHER = 9243052;
    public static final int MEMORY_SUMMARY_STACK = 9248540;
    public static final int MEMORY_SUMMARY_SYSTEM = 9254507;
    public static final int MEMORY_SUMMARY_TOTAL_PSS = 9251731;
    public static final int MEMORY_SUMMARY_TOTAL_SWAP = 9242002;
    public static final short MODULE_ID = 141;
    public static final int NUM_PROCS = 9240619;
    public static final int PROC_CONTEXT_SWITCHES_INVOLUNTARY = 9240658;
    public static final int PROC_CONTEXT_SWITCHES_VOLUNTARY = 9240659;
    public static final int PROC_CPU_TIME = 9240579;
    public static final int PROC_IOWAIT_COUNT = 9240656;
    public static final int PROC_IOWAIT_TIME = 9240657;
    public static final int PROC_KERNEL_CPU_TIME = 9240645;
    public static final int PROC_READ_BYTES = 9240661;
    public static final int PROC_STATM_RESIDENT = 9240669;
    public static final int PROC_STATM_SHARED = 9240668;
    public static final int PROC_SW_FAULTS_MAJOR = 9240580;
    public static final int PROC_SW_FAULTS_MINOR = 9240604;
    public static final int PROC_WRITE_BYTES = 9240663;
    public static final int PSS = 9240596;
    public static final int SHARED_MEM = 9240617;
    public static final int THREAD_CPU_NUM = 9240640;
    public static final int THREAD_CPU_TIME = 9240581;
    public static final int THREAD_KERNEL_CPU_TIME = 9240644;
    public static final int THREAD_PRIORITY = 9240667;
    public static final int THREAD_READ_BYTES = 9240660;
    public static final int THREAD_SW_FAULTS_MAJOR = 9240582;
    public static final int THREAD_SW_FAULTS_MINOR = 9240646;
    public static final int THREAD_SYSTEM_TIME = 9240633;
    public static final int THREAD_USER_TIME = 9240632;
    public static final int THREAD_WAIT_IN_RUNQUEUE_TIME = 9240626;
    public static final int THREAD_WRITE_BYTES = 9240662;
    public static final int TOTAL_MEM = 9240615;
    public static final int VMSTAT_ALLOCSTALL = 9240651;
    public static final int VMSTAT_KSWAPD_STEAL = 9240653;
    public static final int VMSTAT_NR_DIRTY = 9240647;
    public static final int VMSTAT_NR_FREE_PAGES = 9240655;
    public static final int VMSTAT_NR_WRITEBACK = 9240648;
    public static final int VMSTAT_PAGEOUTRUN = 9240652;
    public static final int VMSTAT_PGMAJFAULT = 9240654;
    public static final int VMSTAT_PGPGIN = 9240649;
    public static final int VMSTAT_PGPGOUT = 9240650;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 3:
                return "PROC_AND_PERF_PROC_CPU_TIME";
            case 4:
                return "PROC_AND_PERF_PROC_SW_FAULTS_MAJOR";
            case 5:
                return "PROC_AND_PERF_THREAD_CPU_TIME";
            case 6:
                return "PROC_AND_PERF_THREAD_SW_FAULTS_MAJOR";
            case 7:
                return "PROC_AND_PERF_ATTEMPTED_CLASS_LOADS";
            case 8:
                return "PROC_AND_PERF_DEX_FILE_QUERIES";
            default:
                switch (moduleInternalMarkerId) {
                    case MotionEventCompat.AXIS_LTRIGGER /* 17 */:
                        return "PROC_AND_PERF_GLOBAL_ALLOC_COUNT";
                    case 18:
                        return "PROC_AND_PERF_GLOBAL_ALLOC_SIZE";
                    case 19:
                        return "PROC_AND_PERF_GLOBAL_GC_INVOCATION_COUNT";
                    case 20:
                        return "PROC_AND_PERF_PSS";
                    default:
                        switch (moduleInternalMarkerId) {
                            case 28:
                                return "PROC_AND_PERF_PROC_SW_FAULTS_MINOR";
                            case Elf32_Ehdr.e_shstrndx /* 50 */:
                                return "PROC_AND_PERF_THREAD_WAIT_IN_RUNQUEUE_TIME";
                            case 64:
                                return "PROC_AND_PERF_THREAD_CPU_NUM";
                            case 1426:
                                return "PROC_AND_PERF_MEMORY_SUMMARY_TOTAL_SWAP";
                            case 1456:
                                return "PROC_AND_PERF_MEMORY_SUMMARY_NATIVE_HEAP";
                            case 2117:
                                return "PROC_AND_PERF_MEMORY_SUMMARY_JAVA_HEAP";
                            case 2476:
                                return "PROC_AND_PERF_MEMORY_SUMMARY_PRIVATE_OTHER";
                            case 7041:
                                return "PROC_AND_PERF_MEMORY_SUMMARY_GRAPHICS";
                            case 7528:
                                return "PROC_AND_PERF_MAPPING_DMABUF";
                            case 7964:
                                return "PROC_AND_PERF_MEMORY_SUMMARY_STACK";
                            case 8228:
                                return "PROC_AND_PERF_MEMORY_SUMMARY_CODE";
                            case 11155:
                                return "PROC_AND_PERF_MEMORY_SUMMARY_TOTAL_PSS";
                            case 11476:
                                return "PROC_AND_PERF_MAPPING_GL_DEV";
                            case 12281:
                                return "PROC_AND_PERF_MEMORY_MEMTRACK_GL_PSS";
                            case 12699:
                                return "PROC_AND_PERF_MEMORY_MEMTRACK_OTHER_PSS";
                            case 13931:
                                return "PROC_AND_PERF_MEMORY_SUMMARY_SYSTEM";
                            case 14968:
                                return "PROC_AND_PERF_MEMORY_MEMTRACK_GRAPHICS_PSS";
                            default:
                                switch (moduleInternalMarkerId) {
                                    case 35:
                                        return "PROC_AND_PERF_LOW_POWER_STATE";
                                    case 36:
                                        return "PROC_AND_PERF_LOADAVG_1M";
                                    case 37:
                                        return "PROC_AND_PERF_LOADAVG_5M";
                                    case 38:
                                        return "PROC_AND_PERF_LOADAVG_15M";
                                    case 39:
                                        return "PROC_AND_PERF_TOTAL_MEM";
                                    case 40:
                                        return "PROC_AND_PERF_FREE_MEM";
                                    case 41:
                                        return "PROC_AND_PERF_SHARED_MEM";
                                    case 42:
                                        return "PROC_AND_PERF_BUFFER_MEM";
                                    case 43:
                                        return "PROC_AND_PERF_NUM_PROCS";
                                    default:
                                        switch (moduleInternalMarkerId) {
                                            case 45:
                                                return "PROC_AND_PERF_ALLOC_MMAP_BYTES";
                                            case 46:
                                                return "PROC_AND_PERF_ALLOC_MAX_BYTES";
                                            case 47:
                                                return "PROC_AND_PERF_ALLOC_TOTAL_BYTES";
                                            case 48:
                                                return "PROC_AND_PERF_ALLOC_FREE_BYTES";
                                            default:
                                                switch (moduleInternalMarkerId) {
                                                    case Elf64_Ehdr.e_ehsize /* 52 */:
                                                        return "PROC_AND_PERF_CONTEXT_SWITCHES_VOLUNTARY";
                                                    case 53:
                                                        return "PROC_AND_PERF_CONTEXT_SWITCHES_INVOLUNTARY";
                                                    case Elf64_Ehdr.e_phentsize /* 54 */:
                                                        return "PROC_AND_PERF_IOWAIT_COUNT";
                                                    case 55:
                                                        return "PROC_AND_PERF_IOWAIT_TIME";
                                                    case 56:
                                                        return "PROC_AND_PERF_THREAD_USER_TIME";
                                                    case RFC3986Utils.ASCII_DIGIT_NINE /* 57 */:
                                                        return "PROC_AND_PERF_THREAD_SYSTEM_TIME";
                                                    case 58:
                                                        return "PROC_AND_PERF_JAVA_FREE_BYTES";
                                                    case RFC3986Utils.ASCII_SEMICOLON /* 59 */:
                                                        return "PROC_AND_PERF_JAVA_MAX_BYTES";
                                                    case Elf64_Ehdr.e_shnum /* 60 */:
                                                        return "PROC_AND_PERF_JAVA_ALLOC_BYTES";
                                                    case RFC3986Utils.ASCII_EQUALS /* 61 */:
                                                        return "PROC_AND_PERF_JAVA_TOTAL_BYTES";
                                                    case Elf64_Ehdr.e_shstrndx /* 62 */:
                                                        return "PROC_AND_PERF_CONNECTED_PROCESSES";
                                                    default:
                                                        switch (moduleInternalMarkerId) {
                                                            case 66:
                                                                return "PROC_AND_PERF_CPU_CORE_FREQUENCY";
                                                            case 67:
                                                                return "PROC_AND_PERF_MAX_CPU_CORE_FREQUENCY";
                                                            case 68:
                                                                return "PROC_AND_PERF_THREAD_KERNEL_CPU_TIME";
                                                            case 69:
                                                                return "PROC_AND_PERF_PROC_KERNEL_CPU_TIME";
                                                            case RFC3986Utils.ASCII_UPPERCASE_F /* 70 */:
                                                                return "PROC_AND_PERF_THREAD_SW_FAULTS_MINOR";
                                                            case 71:
                                                                return "PROC_AND_PERF_VMSTAT_NR_DIRTY";
                                                            case 72:
                                                                return "PROC_AND_PERF_VMSTAT_NR_WRITEBACK";
                                                            case 73:
                                                                return "PROC_AND_PERF_VMSTAT_PGPGIN";
                                                            case 74:
                                                                return "PROC_AND_PERF_VMSTAT_PGPGOUT";
                                                            case 75:
                                                                return "PROC_AND_PERF_VMSTAT_ALLOCSTALL";
                                                            case 76:
                                                                return "PROC_AND_PERF_VMSTAT_PAGEOUTRUN";
                                                            case 77:
                                                                return "PROC_AND_PERF_VMSTAT_KSWAPD_STEAL";
                                                            case 78:
                                                                return "PROC_AND_PERF_VMSTAT_PGMAJFAULT";
                                                            case 79:
                                                                return "PROC_AND_PERF_VMSTAT_NR_FREE_PAGES";
                                                            case 80:
                                                                return "PROC_AND_PERF_PROC_IOWAIT_COUNT";
                                                            case 81:
                                                                return "PROC_AND_PERF_PROC_IOWAIT_TIME";
                                                            case 82:
                                                                return "PROC_AND_PERF_PROC_CONTEXT_SWITCHES_INVOLUNTARY";
                                                            case 83:
                                                                return "PROC_AND_PERF_PROC_CONTEXT_SWITCHES_VOLUNTARY";
                                                            case 84:
                                                                return "PROC_AND_PERF_THREAD_READ_BYTES";
                                                            case 85:
                                                                return "PROC_AND_PERF_PROC_READ_BYTES";
                                                            case RFC3986Utils.ASCII_UPPERCASE_V /* 86 */:
                                                                return "PROC_AND_PERF_THREAD_WRITE_BYTES";
                                                            case 87:
                                                                return "PROC_AND_PERF_PROC_WRITE_BYTES";
                                                            case 88:
                                                                return "PROC_AND_PERF_GLOBAL_BLOCKING_GC_COUNT";
                                                            case 89:
                                                                return "PROC_AND_PERF_GLOBAL_GC_TIME";
                                                            case RFC3986Utils.ASCII_UPPERCASE_Z /* 90 */:
                                                                return "PROC_AND_PERF_GLOBAL_BLOCKING_GC_TIME";
                                                            case RFC3986Utils.ASCII_LEFT_BRACKET /* 91 */:
                                                                return "PROC_AND_PERF_THREAD_PRIORITY";
                                                            case 92:
                                                                return "PROC_AND_PERF_PROC_STATM_SHARED";
                                                            case RFC3986Utils.ASCII_RIGHT_BRACKET /* 93 */:
                                                                return "PROC_AND_PERF_PROC_STATM_RESIDENT";
                                                            case 94:
                                                                return "PROC_AND_PERF_MEMINFO_FREE";
                                                            case RFC3986Utils.ASCII_UNDERSCORE /* 95 */:
                                                                return "PROC_AND_PERF_MEMINFO_DIRTY";
                                                            case 96:
                                                                return "PROC_AND_PERF_MEMINFO_WRITEBACK";
                                                            case RFC3986Utils.ASCII_LOWERCASE_A /* 97 */:
                                                                return "PROC_AND_PERF_MEMINFO_CACHED";
                                                            case 98:
                                                                return "PROC_AND_PERF_MEMINFO_ACTIVE";
                                                            case 99:
                                                                return "PROC_AND_PERF_MEMINFO_INACTIVE";
                                                            case StatFsHelper.DEFAULT_DISK_RED_LEVEL_IN_MB /* 100 */:
                                                                return "PROC_AND_PERF_DISK_LATENCY_NS";
                                                            default:
                                                                return "UNDEFINED_QPL_EVENT";
                                                        }
                                                }
                                        }
                                }
                        }
                }
        }
    }
}
